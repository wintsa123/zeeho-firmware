# SW.1.01.15 ELF 函数边界复核

[ELF 目录](README.md) · [汇总记录](../../../review.md) · [内嵌载荷](embedded-review.md) · [投屏事件表](248032265badf432__libECSDKFramework.so/dispatch.md)

基于 `11d43895156` 的 26 个剩余截断项，23 个补全、3 个证实是常量或展开元数据。使用组件索引的装载地址。原始警告、替换前的摘要和提交号可在索引中查找。此处仅核实指令、字节及静态引用。伪代码中的寄存器操作和事务恢复等辅助名称用于描述原始指令，无法直接编译成原厂固件。

## 指令模式和重新划分的函数

- 蓝牙消息处理的五处 BL 均指向 [0xea0c8](0b91e9d5c91d2773__libGbtsTask.so/functions/0xea0c8.c)。首两次字面量读取先于保存寄存器，原来从 +4 起单列的栈帧已合并。另核实 [0xffc10](0b91e9d5c91d2773__libGbtsTask.so/functions/0xffc10.c) 成功时返回前缀之后的地址。蓝牙扫描参数请求 [0x2de244](0b91e9d5c91d2773__libGbtsTask.so/functions/0x2de244.c) 传入的 Thumb 指针为 `0x2ddca9`，对应 [0x2ddca8](0b91e9d5c91d2773__libGbtsTask.so/functions/0x2ddca8.c)。遍历应用的回调 [0x2dce4c](0b91e9d5c91d2773__libGbtsTask.so/functions/0x2dce4c.c) 来自 `0x2dde64` 存放的相对偏移。该偏移原来被误作函数。
- 音频转换初始化 [0x114f8](cf4fdb2da5f34076__libaudio_converter.so.1.0.1/functions/0x114f8.c) 的原 ARM 导出只含三条指令。根据 .init_array 和 [0x115b8](cf4fdb2da5f34076__libaudio_converter.so.1.0.1/functions/0x115b8.c) 的 Thumb 尾跳，恢复 61 条指令对应的两次表构造和两次退出回调注册。核实记录数为 27 和 5。两张表内各字段的完整类型仍需原始头文件。
- 媒体库的 [0x1e8b8](69364faeb3db107f__libavformat.so.56.15.102/functions/0x1e8b8.c)、[0x1f3c0](ca9525c4e73f6467__libavfilter.so.5.2.103/functions/0x1f3c0.c) 各自对应奇指针 `0xe8b9`、`0xf3c1`。以 Thumb 模式核实 URL 关闭的返回值和表达式清理的尾跳。线程亲和性输出 [0x17d70](a3866a6433706791__libgomp.so.1.0.0/functions/0x17d70.c) 超过 512 字节容量时重新分配，尾跳经 PLT 进入 free。动态加载器 [0x410060c8](d9ca928c857c8a6f__ld-2.30.so/functions/0x410060c8.c) 从断言中的 `_dl_init_paths` 和 `dl-load.c` 确认路径初始化职责。
- 事务上下文的 [0x17028](fb2d252cc8725d1e__libitm.so.1.0.0/functions/0x17028.c) 与 [0x17070](fb2d252cc8725d1e__libitm.so.1.0.0/functions/0x17070.c) 共用 152 字节布局。两处测试分别选择浮点和协处理器传送，恢复时以保存的 SP 和 LR 转回调用点。C++ 字符串的 [0x41ccf9b0](ff4a28c5680bc9a4__libstdc++.so.6.0.28/functions/0x41ccf9b0.c) 在符号内部通过六个字面量完成加载。原 `0x41ccfb10` 是其中首字。设置界面库 `0x16ddca` 位于 .ARM.exidx 指向的非执行 .ARM.extab 记录内。

## 分派和异常路径

- 投屏事件 [0x50954](248032265badf432__libECSDKFramework.so/functions/0x50954.c) 的 23 个尾跳均有 r0、r1、LR 恢复和 R_ARM_JUMP_SLOT 对应。校验所有比较值及默认路径，核实 [0x5053c](248032265badf432__libECSDKFramework.so/functions/0x5053c.c) 上传记录的异常和清理分支。JSON 数字转换 [0x78ebc](248032265badf432__libECSDKFramework.so/functions/0x78ebc.c) 在追加前检查长度，抛出异常后没有普通续段。
- libc 的 [0x41db4e70](2d6f32ad9e0a1e64__libc-2.30.so/functions/0x41db4e70.c) 引用 `__vfwprintf_internal` 断言。核对从 `0x41e3f668` 开始的 91 个分类字节和六张各 30 项的偏移表，限制 29 处 BX r2 的目标。16 处按表转移，13 处只到 `0x41db5098`。独立导出包含 2,585 个 Thumb 指令地址，避开五段字面量池和后方的 [0x41db6c68](2d6f32ad9e0a1e64__libc-2.30.so/functions/0x41db6c68.c)，仍保留类型传播警告。双管道包装 [0x41e21910](2d6f32ad9e0a1e64__libc-2.30.so/functions/0x41e21910.c) 的执行失败路径止于 _Exit，父进程仍会关闭失败路径的文件描述符。
- libpng 16.2 的 [0x15a2c](b6dfd55f819111ef__libpng16.so.16.2.0/functions/0x15a2c.c) 由两张 TBB 表决定字符类别和状态转移。16.37 的 [0x4205643c](8a59b35734790d4f__libpng16.so.16.37.0/functions/0x4205643c.c)、[0x4205d788](8a59b35734790d4f__libpng16.so.16.37.0/functions/0x4205d788.c) 共用溢出处理，负阈值分别为 −2147483648 和 −2147483647。主机独立测试对照表字节遍历 512 种低位状态与 256 种输入，并检查定点范围、JSON 精度和消息前缀。未执行 ARM 固件。
- cfg80211 的 [0x1e890](e0ed2ceca31a88c9__cfg80211.ko/functions/0x1e890.c) 与 [0x242a4](e0ed2ceca31a88c9__cfg80211.ko/functions/0x242a4.c) 在 CSDB 的 `af f3 14 80` 处停止。仅在独立分析副本用等宽占位重建后续控制流。原指令解码、寄存器掩码和索引访问均已核对，伪代码显式保留 CSDB 和原有 UDF 路径。
- BusyBox 入口 [0x18f90](1d6ce8bd7601fb1b__busybox/functions/0x18f90.c)、find 参数处理 [0x25258](1d6ce8bd7601fb1b__busybox/functions/0x25258.c) 和 shell 命令分派 [0x4cde4](1d6ce8bd7601fb1b__busybox/functions/0x4cde4.c) 依调用链在退出处终止。按独立栈帧和只读函数指针拆出 [0x100f8](1d6ce8bd7601fb1b__busybox/functions/0x100f8.c)。另复核运行库的 [0xe2710](e50ebf498a5bfaac__libasan.so.5.0.0/functions/0xe2710.c)、[0x19440](54fef6a5cb3484fc__libCJsonObject.so.1.0.0/functions/0x19440.c) 以及 [0xe54c](15e4b5fa57299def__rtwpriv/functions/0xe54c.c)，分别在解析失败、抛出异常和线程退出时结束相应路径。

## 旧版入口与链接槽复核

本批从 `29198fd871c` 继续检查 ELF 索引。12 个从首条指令仍难判断的地址中，7 个是旧版 SQLite 导出未带模式，4 个需要启用 ARMv8 Thumb 扩展，1 个是错误使用 ARM 模式的 Protobuf 入口。逐一核对如下。

- SQLite 的 [0x1d978](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x1d978.c) 返回节点地址。[调用方](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x1d9ac.c) 立即检查 r0，随后写入一对整数并把节点接到尾部。按原始字节复核的 1016 字节块留 8 字节给头部，能够容纳 63 个 16 字节节点。[0x2e67c](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x2e67c.c) 的两次向量写入重叠四字节，合计清零五个新项。[0x47570](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x47570.c) 在两条尾跳前分别弹出保存的寄存器。另见[值对象清理](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x27aec.c)、[递归语句处理](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x72284.c)和[参数包装](8fee5b8d6914b398__libsqlite3.so.0.8.6/functions/0x722fc.c)。
- [Protobuf 双字段清理](0540a84069acf176__libprotobuf.so.8.0.0/functions/0x54770.c) 有七处直接调用。开头 `ADD.W` 先计算对象 +0x20，原来单列的 0x54774 依赖这条指令的 r3。第二个独立误识别项位于 libGbtsDriver.so 的 `.gnu.version_r`，0x151fc 为 libpthread.so.0 的名称索引。
- [运算能力初始化](f17270f4d02e4ca6__libcrypto.so.1.1/functions/0x60000.c) 在辅助向量接口不可用时调用多组短指令。按原字节对照 ARMv8 Thumb 和 GNU objdump，六组各含一条计算或读计数器指令及一条返回。旧伪代码把四个向量运算的暂存值当成了整数返回值。
- 对 9 个组件的 204 个旧待确认过程链接表入口，重新计算两条 ADD 与 LDR PC 的有效地址，匹配类型 22 的 `R_ARM_JUMP_SLOT`，核对动态符号在本件的实现地址。203 个为 ARM 入口，另 1 个从 Thumb BX PC 进入 ARM。注释记录静态实现位置，实际绑定以运行环境为准。
