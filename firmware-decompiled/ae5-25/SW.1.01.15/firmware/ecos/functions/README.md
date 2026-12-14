<!-- index_readmes.py -->

# eCos · NDS32:LE:32:default · bc931dc3491e 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 8,023 · 未确认 7,028 · 截断正文 30 · 无正文 18 · 候选 0 · 原始警告 21 · 已解释 0 · 剩余疑点 21

建议从 0x2d00040 → 0x2d151b6 → 0x2e46f54 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2d00040–0x2d28cf4](#range-0) · [0x2d28d7a–0x2d6031e](#range-1000) · [0x2d6032a–0x2d8593c](#range-2000) · [0x2d85a1e–0x2dc17c0](#range-3000) · [0x2dc1fc0–0x2e017c4](#range-4000) · [0x2e01804–0x2e2d6ce](#range-5000) · [0x2e2d6e8–0x2e4b846](#range-6000) · [0x2e4b87a–0x2f1be3e](#range-7000) · [0x2f1be6e–0x2fb7584](#range-8000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d00040](0x2d00040.c) | `firmware_entry` | 复位入口跳转至 0x2d109b0，检查 msc\_cfg 并清零从 0x2fbf9e0 开始的内存，随后调用初始化例程。 | 已注释、重点复核 | — |
| [0x2d00080](0x2d00080.c) | `FUN_ram_02d00080` | 功能未能确认；可见参数 4 和 0，间接调用目标被解码为零地址，实际目标未解析。 | 待确认、重点复核 | — |
| [0x2d109b0](0x2d109b0.c) | `reset_target` | 重置 target。 | 已注释 | — |
| [0x2d10b0c](0x2d10b0c.c) | `FUN_ram_02d10b0c` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d10b6c](0x2d10b6c.c) | `FUN_ram_02d10b6c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2d10ba6](0x2d10ba6.c) | `FUN_ram_02d10ba6` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d10c3a](0x2d10c3a.c) | `FUN_ram_02d10c3a` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d10c58](0x2d10c58.c) | `FUN_ram_02d10c58` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d10c98](0x2d10c98.c) | `FUN_ram_02d10c98` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2d10cc4](0x2d10cc4.c) | `FUN_ram_02d10cc4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d10cf4](0x2d10cf4.c) | `FUN_ram_02d10cf4` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2d10d20](0x2d10d20.c) | `FUN_ram_02d10d20` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d1110c](0x2d1110c.c) | `FUN_ram_02d1110c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d114ec](0x2d114ec.c) | `FUN_ram_02d114ec` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d11884](0x2d11884.c) | `FUN_ram_02d11884` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d11c2c](0x2d11c2c.c) | `FUN_ram_02d11c2c` | 功能未能确认；检查 uVar4 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2d11f94](0x2d11f94.c) | `FUN_ram_02d11f94` | 功能未能确认；根据 uVar9 \| uVar3 分派处理分支。 | 待确认 | — |
| [0x2d122b0](0x2d122b0.c) | `FUN_ram_02d122b0` | 功能未能确认。 | 待确认 | — |
| [0x2d12308](0x2d12308.c) | `FUN_ram_02d12308` | 功能未能确认。 | 待确认 | — |
| [0x2d123a0](0x2d123a0.c) | `FUN_ram_02d123a0` | 功能未能确认。 | 待确认 | — |
| [0x2d12428](0x2d12428.c) | `FUN_ram_02d12428` | 功能未能确认；根据 uVar9 \| uVar4 分派处理分支。 | 待确认 | — |
| [0x2d12700](0x2d12700.c) | `FUN_ram_02d12700` | 功能未能确认；检查 uVar5 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2d12a8c](0x2d12a8c.c) | `FUN_ram_02d12a8c` | 功能未能确认；可见返回表达式 iVar2 + 0x7fffffff。 | 待确认 | — |
| [0x2d12ae0](0x2d12ae0.c) | `FUN_ram_02d12ae0` | 功能未能确认。 | 待确认 | — |
| [0x2d12b30](0x2d12b30.c) | `FUN_ram_02d12b30` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d12bec](0x2d12bec.c) | `FUN_ram_02d12bec` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d12c9c](0x2d12c9c.c) | `FUN_ram_02d12c9c` | 功能未能确认；检查 uVar3 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2d12d24](0x2d12d24.c) | `FUN_ram_02d12d24` | 功能未能确认；检查 uVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2d12d9c](0x2d12d9c.c) | `FUN_ram_02d12d9c` | 功能未能确认；检查 uVar7 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2d12ec4](0x2d12ec4.c) | `FUN_ram_02d12ec4` | 功能未能确认；检查 uVar2 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2d12fe8](0x2d12fe8.c) | `FUN_ram_02d12fe8` | 功能未能确认；检查 param\_2 与掩码 0x80000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d136b8](0x2d136b8.c) | `FUN_ram_02d136b8` | 功能未能确认；根据 uVar6 \| uVar3 分派处理分支。 | 待确认 | — |
| [0x2d13d10](0x2d13d10.c) | `FUN_ram_02d13d10` | 功能未能确认。 | 待确认 | — |
| [0x2d13d84](0x2d13d84.c) | `FUN_ram_02d13d84` | 功能未能确认。 | 待确认 | — |
| [0x2d13e50](0x2d13e50.c) | `FUN_ram_02d13e50` | 功能未能确认。 | 待确认 | — |
| [0x2d13f08](0x2d13f08.c) | `FUN_ram_02d13f08` | 功能未能确认；根据 uVar4 \| uVar5 分派处理分支。 | 待确认 | — |
| [0x2d1445c](0x2d1445c.c) | `FUN_ram_02d1445c` | 功能未能确认；检查 param\_2 与掩码 0x80000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d14b68](0x2d14b68.c) | `FUN_ram_02d14b68` | 功能未能确认。 | 待确认 | — |
| [0x2d14ba8](0x2d14ba8.c) | `FUN_ram_02d14ba8` | 功能未能确认；可见返回表达式 iVar3 + 0x7fffffff。 | 待确认 | — |
| [0x2d14c08](0x2d14c08.c) | `FUN_ram_02d14c08` | 功能未能确认。 | 待确认 | — |
| [0x2d14c64](0x2d14c64.c) | `FUN_ram_02d14c64` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d14ce8](0x2d14ce8.c) | `FUN_ram_02d14ce8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d14d50](0x2d14d50.c) | `FUN_ram_02d14d50` | 功能未能确认。 | 待确认 | — |
| [0x2d14e18](0x2d14e18.c) | `FUN_ram_02d14e18` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d14fb0](0x2d14fb0.c) | `FUN_ram_02d14fb0` | 功能未能确认。 | 待确认 | — |
| [0x2d15058](0x2d15058.c) | `FUN_ram_02d15058` | 功能未能确认；检查 uVar1 与掩码 0x4000000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d151b6](0x2d151b6.c) | `FUN_ram_02d151b6` | 创建光盘自动播放任务，创建失败时记录 Disc\_Main 错误。 | 已注释、重点复核 | — |
| [0x2d151e0](0x2d151e0.c) | `FUN_ram_02d151e0` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2d15234](0x2d15234.c) | `FUN_ram_02d15234` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d15286](0x2d15286.c) | `FUN_ram_02d15286` | 功能未能确认；调用 FUN\_ram\_02e6dedc、FUN\_ram\_02d1bb06。 | 待确认 | — |
| [0x2d152c8](0x2d152c8.c) | `FUN_ram_02d152c8` | 功能未能确认；调用 FUN\_ram\_02e6dedc、FUN\_ram\_02d1bc92。 | 待确认 | — |
| [0x2d153d0](0x2d153d0.c) | `FUN_ram_02d153d0` | 功能未能确认；调用 FUN\_ram\_02d15286。 | 待确认 | — |
| [0x2d15472](0x2d15472.c) | `FUN_ram_02d15472` | 功能未能确认；调用 FUN\_ram\_02d19cc4、FUN\_ram\_02ddbe6c。 | 待确认 | — |
| [0x2d154a6](0x2d154a6.c) | `FUN_ram_02d154a6` | 功能未能确认；调用 FUN\_ram\_02d27902、FUN\_ram\_02e656f4。 | 待确认 | — |
| [0x2d15580](0x2d15580.c) | `FUN_ram_02d15580` | 功能未能确认；调用 FUN\_ram\_02ddbecc、FUN\_ram\_02ddc4a2。 | 待确认 | — |
| [0x2d155e6](0x2d155e6.c) | `FUN_ram_02d155e6` | 直接返回常量 0。 | 已注释 | — |
| [0x2d155f0](0x2d155f0.c) | `FUN_ram_02d155f0` | 直接返回常量 0。 | 已注释 | — |
| [0x2d155fa](0x2d155fa.c) | `FUN_ram_02d155fa` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1561c](0x2d1561c.c) | `FUN_ram_02d1561c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1563c](0x2d1563c.c) | `FUN_ram_02d1563c` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2d156e4](0x2d156e4.c) | `FUN_ram_02d156e4` | 功能未能确认；调用 FUN\_ram\_02e61f78。 | 待确认 | — |
| [0x2d156f2](0x2d156f2.c) | `FUN_ram_02d156f2` | 功能未能确认；调用 FUN\_ram\_02d1bf36。 | 待确认 | — |
| [0x2d15700](0x2d15700.c) | `FUN_ram_02d15700` | 功能未能确认；调用 FUN\_ram\_02d1aea2、FUN\_ram\_02d1a674。 | 待确认 | — |
| [0x2d15722](0x2d15722.c) | `FUN_ram_02d15722` | 功能未能确认；调用 FUN\_ram\_02ddbf68。 | 待确认 | — |
| [0x2d15730](0x2d15730.c) | `FUN_ram_02d15730` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed6a。 | 待确认 | — |
| [0x2d15772](0x2d15772.c) | `FUN_ram_02d15772` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed5e。 | 待确认 | — |
| [0x2d157b4](0x2d157b4.c) | `FUN_ram_02d157b4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed26。 | 待确认 | — |
| [0x2d157e4](0x2d157e4.c) | `FUN_ram_02d157e4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed08。 | 待确认 | — |
| [0x2d15822](0x2d15822.c) | `FUN_ram_02d15822` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed52。 | 待确认 | — |
| [0x2d15860](0x2d15860.c) | `FUN_ram_02d15860` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed52。 | 待确认 | — |
| [0x2d1589e](0x2d1589e.c) | `FUN_ram_02d1589e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed52。 | 待确认 | — |
| [0x2d158dc](0x2d158dc.c) | `FUN_ram_02d158dc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed52。 | 待确认 | — |
| [0x2d1591a](0x2d1591a.c) | `FUN_ram_02d1591a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6ed52。 | 待确认 | — |
| [0x2d15958](0x2d15958.c) | `FUN_ram_02d15958` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d15a10](0x2d15a10.c) | `FUN_ram_02d15a10` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15a3c](0x2d15a3c.c) | `FUN_ram_02d15a3c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15a68](0x2d15a68.c) | `FUN_ram_02d15a68` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15a94](0x2d15a94.c) | `FUN_ram_02d15a94` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15ac0](0x2d15ac0.c) | `FUN_ram_02d15ac0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15aec](0x2d15aec.c) | `FUN_ram_02d15aec` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15b18](0x2d15b18.c) | `FUN_ram_02d15b18` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15b44](0x2d15b44.c) | `FUN_ram_02d15b44` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0fc。 | 待确认 | — |
| [0x2d15b70](0x2d15b70.c) | `FUN_ram_02d15b70` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6b0cc。 | 待确认 | — |
| [0x2d15c1c](0x2d15c1c.c) | `FUN_ram_02d15c1c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15c48](0x2d15c48.c) | `FUN_ram_02d15c48` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15c74](0x2d15c74.c) | `FUN_ram_02d15c74` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15ca0](0x2d15ca0.c) | `FUN_ram_02d15ca0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15ccc](0x2d15ccc.c) | `FUN_ram_02d15ccc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15cf8](0x2d15cf8.c) | `FUN_ram_02d15cf8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a8c8。 | 待确认 | — |
| [0x2d15d24](0x2d15d24.c) | `FUN_ram_02d15d24` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7a892。 | 待确认 | — |
| [0x2d15e08](0x2d15e08.c) | `FUN_ram_02d15e08` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4c5ba。 | 待确认 | — |
| [0x2d15e30](0x2d15e30.c) | `FUN_ram_02d15e30` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15e5e](0x2d15e5e.c) | `FUN_ram_02d15e5e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15e8c](0x2d15e8c.c) | `FUN_ram_02d15e8c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15eba](0x2d15eba.c) | `FUN_ram_02d15eba` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15ee8](0x2d15ee8.c) | `FUN_ram_02d15ee8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15f16](0x2d15f16.c) | `FUN_ram_02d15f16` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15f44](0x2d15f44.c) | `FUN_ram_02d15f44` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15f72](0x2d15f72.c) | `FUN_ram_02d15f72` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15fa0](0x2d15fa0.c) | `FUN_ram_02d15fa0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15fce](0x2d15fce.c) | `FUN_ram_02d15fce` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d15ffc](0x2d15ffc.c) | `FUN_ram_02d15ffc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d1602a](0x2d1602a.c) | `FUN_ram_02d1602a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d16058](0x2d16058.c) | `FUN_ram_02d16058` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d16086](0x2d16086.c) | `FUN_ram_02d16086` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d160b4](0x2d160b4.c) | `FUN_ram_02d160b4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d160e2](0x2d160e2.c) | `FUN_ram_02d160e2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d16110](0x2d16110.c) | `FUN_ram_02d16110` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d1613e](0x2d1613e.c) | `FUN_ram_02d1613e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d6039a。 | 待确认 | — |
| [0x2d1616c](0x2d1616c.c) | `FUN_ram_02d1616c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d161f8](0x2d161f8.c) | `FUN_ram_02d161f8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d60234。 | 待确认 | — |
| [0x2d1623c](0x2d1623c.c) | `FUN_ram_02d1623c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d60228。 | 待确认 | — |
| [0x2d16280](0x2d16280.c) | `FUN_ram_02d16280` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d48f02。 | 待确认 | — |
| [0x2d162b0](0x2d162b0.c) | `FUN_ram_02d162b0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d48f02。 | 待确认 | — |
| [0x2d162e0](0x2d162e0.c) | `FUN_ram_02d162e0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d48f02。 | 待确认 | — |
| [0x2d16310](0x2d16310.c) | `FUN_ram_02d16310` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d48f02。 | 待确认 | — |
| [0x2d16340](0x2d16340.c) | `FUN_ram_02d16340` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4c2ee。 | 待确认 | — |
| [0x2d1636c](0x2d1636c.c) | `FUN_ram_02d1636c` | 功能未能确认；调用 FUN\_ram\_02d8175e。 | 待确认 | — |
| [0x2d1637c](0x2d1637c.c) | `FUN_ram_02d1637c` | 将调用转交给 FUN\_ram\_02d818a6。 | 已注释 | — |
| [0x2d1638a](0x2d1638a.c) | `FUN_ram_02d1638a` | 功能未能确认；调用 FUN\_ram\_02ddc606。 | 待确认 | — |
| [0x2d16398](0x2d16398.c) | `FUN_ram_02d16398` | 功能未能确认；调用 FUN\_ram\_02db30da。 | 待确认 | — |
| [0x2d163a6](0x2d163a6.c) | `FUN_ram_02d163a6` | 功能未能确认；调用 FUN\_ram\_02e43854、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d163c4](0x2d163c4.c) | `FUN_ram_02d163c4` | 功能未能确认；调用 FUN\_ram\_02e43854、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d163e2](0x2d163e2.c) | `FUN_ram_02d163e2` | 功能未能确认；调用 FUN\_ram\_02d1d2ba。 | 待确认 | — |
| [0x2d163f2](0x2d163f2.c) | `FUN_ram_02d163f2` | 功能未能确认；调用 FUN\_ram\_02d1bece。 | 待确认 | — |
| [0x2d16402](0x2d16402.c) | `FUN_ram_02d16402` | 功能未能确认；调用 FUN\_ram\_02ddbba2。 | 待确认 | — |
| [0x2d16410](0x2d16410.c) | `FUN_ram_02d16410` | 功能未能确认；调用 FUN\_ram\_02d19c3c。 | 待确认 | — |
| [0x2d1641e](0x2d1641e.c) | `FUN_ram_02d1641e` | 功能未能确认；调用 FUN\_ram\_02e6df74。 | 待确认 | — |
| [0x2d1642c](0x2d1642c.c) | `FUN_ram_02d1642c` | 功能未能确认；调用 FUN\_ram\_02e5b8d8。 | 待确认 | — |
| [0x2d16440](0x2d16440.c) | `FUN_ram_02d16440` | 功能未能确认；调用 FUN\_ram\_02e5b32c。 | 待确认 | — |
| [0x2d16454](0x2d16454.c) | `FUN_ram_02d16454` | 功能未能确认；调用 FUN\_ram\_02e44e9e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1657e](0x2d1657e.c) | `FUN_ram_02d1657e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d29168。 | 待确认 | — |
| [0x2d1659a](0x2d1659a.c) | `FUN_ram_02d1659a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d28cf4。 | 待确认 | — |
| [0x2d165b6](0x2d165b6.c) | `FUN_ram_02d165b6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d28cf4。 | 待确认 | — |
| [0x2d165d2](0x2d165d2.c) | `FUN_ram_02d165d2` | 功能未能确认；调用 FUN\_ram\_02d2b4d2。 | 待确认 | — |
| [0x2d165e2](0x2d165e2.c) | `FUN_ram_02d165e2` | 功能未能确认；调用 FUN\_ram\_02d2b4d2。 | 待确认 | — |
| [0x2d165f2](0x2d165f2.c) | `FUN_ram_02d165f2` | 功能未能确认；调用 FUN\_ram\_02e3abac。 | 待确认 | — |
| [0x2d16600](0x2d16600.c) | `FUN_ram_02d16600` | 功能未能确认；调用 FUN\_ram\_02e39a6e。 | 待确认 | — |
| [0x2d1660e](0x2d1660e.c) | `FUN_ram_02d1660e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e379b0。 | 待确认 | — |
| [0x2d166f4](0x2d166f4.c) | `FUN_ram_02d166f4` | 功能未能确认；调用 FUN\_ram\_02e28c0c。 | 待确认 | — |
| [0x2d16702](0x2d16702.c) | `FUN_ram_02d16702` | 功能未能确认；调用 FUN\_ram\_02e28e04。 | 待确认 | — |
| [0x2d16710](0x2d16710.c) | `FUN_ram_02d16710` | 功能未能确认；调用 FUN\_ram\_02e34868、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1673e](0x2d1673e.c) | `FUN_ram_02d1673e` | 功能未能确认；调用 FUN\_ram\_02e28c24。 | 待确认 | — |
| [0x2d1674c](0x2d1674c.c) | `FUN_ram_02d1674c` | 功能未能确认；调用 FUN\_ram\_02e28bf6。 | 待确认 | — |
| [0x2d1675a](0x2d1675a.c) | `FUN_ram_02d1675a` | 功能未能确认；调用 FUN\_ram\_02e28d2c。 | 待确认 | — |
| [0x2d16768](0x2d16768.c) | `FUN_ram_02d16768` | 功能未能确认；调用 FUN\_ram\_02e6dba4。 | 待确认 | — |
| [0x2d1678c](0x2d1678c.c) | `FUN_ram_02d1678c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d60412。 | 待确认 | — |
| [0x2d167e2](0x2d167e2.c) | `FUN_ram_02d167e2` | 功能未能确认；调用 FUN\_ram\_02e36558、FUN\_ram\_02e38bcc。 | 待确认 | — |
| [0x2d16806](0x2d16806.c) | `FUN_ram_02d16806` | 功能未能确认；调用 FUN\_ram\_02e36558、FUN\_ram\_02e38bcc。 | 待确认 | — |
| [0x2d1682a](0x2d1682a.c) | `FUN_ram_02d1682a` | 功能未能确认；调用 FUN\_ram\_02db23ac、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1685c](0x2d1685c.c) | `FUN_ram_02d1685c` | 功能未能确认；调用 FUN\_ram\_02e2764c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d16884](0x2d16884.c) | `FUN_ram_02d16884` | 功能未能确认；调用 FUN\_ram\_02e6c226。 | 待确认 | — |
| [0x2d168a4](0x2d168a4.c) | `FUN_ram_02d168a4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d168f4](0x2d168f4.c) | `FUN_ram_02d168f4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d169f0](0x2d169f0.c) | `FUN_ram_02d169f0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c14e。 | 待确认 | — |
| [0x2d16a4a](0x2d16a4a.c) | `FUN_ram_02d16a4a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c14e。 | 待确认 | — |
| [0x2d16aa0](0x2d16aa0.c) | `FUN_ram_02d16aa0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16a4a。 | 待确认 | — |
| [0x2d16b28](0x2d16b28.c) | `FUN_ram_02d16b28` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d16b52](0x2d16b52.c) | `FUN_ram_02d16b52` | 功能未能确认；调用 FUN\_ram\_02e6c108、FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2d16b92](0x2d16b92.c) | `FUN_ram_02d16b92` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d16bb0](0x2d16bb0.c) | `FUN_ram_02d16bb0` | 功能未能确认；可见返回表达式 pbVar8 + 1。 | 待确认 | — |
| [0x2d16c44](0x2d16c44.c) | `FUN_ram_02d16c44` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e45234。 | 待确认 | — |
| [0x2d16c66](0x2d16c66.c) | `FUN_ram_02d16c66` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d16cc8](0x2d16cc8.c) | `FUN_ram_02d16cc8` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e446b4。 | 待确认 | — |
| [0x2d16cee](0x2d16cee.c) | `FUN_ram_02d16cee` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d16ee2](0x2d16ee2.c) | `FUN_ram_02d16ee2` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17056](0x2d17056.c) | `FUN_ram_02d17056` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e61fec。 | 待确认 | — |
| [0x2d17082](0x2d17082.c) | `FUN_ram_02d17082` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d170d0](0x2d170d0.c) | `FUN_ram_02d170d0` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17136](0x2d17136.c) | `FUN_ram_02d17136` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d171b2](0x2d171b2.c) | `FUN_ram_02d171b2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1721a](0x2d1721a.c) | `FUN_ram_02d1721a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1727c](0x2d1727c.c) | `FUN_ram_02d1727c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d172de](0x2d172de.c) | `FUN_ram_02d172de` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1732e](0x2d1732e.c) | `FUN_ram_02d1732e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1737e](0x2d1737e.c) | `FUN_ram_02d1737e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d173d0](0x2d173d0.c) | `FUN_ram_02d173d0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17422](0x2d17422.c) | `FUN_ram_02d17422` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17474](0x2d17474.c) | `FUN_ram_02d17474` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d174c4](0x2d174c4.c) | `FUN_ram_02d174c4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17516](0x2d17516.c) | `FUN_ram_02d17516` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17566](0x2d17566.c) | `FUN_ram_02d17566` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d175b6](0x2d175b6.c) | `FUN_ram_02d175b6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17608](0x2d17608.c) | `FUN_ram_02d17608` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17658](0x2d17658.c) | `FUN_ram_02d17658` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d176a8](0x2d176a8.c) | `FUN_ram_02d176a8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d176f8](0x2d176f8.c) | `FUN_ram_02d176f8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17748](0x2d17748.c) | `FUN_ram_02d17748` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17798](0x2d17798.c) | `FUN_ram_02d17798` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d177e8](0x2d177e8.c) | `FUN_ram_02d177e8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1783a](0x2d1783a.c) | `FUN_ram_02d1783a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1788a](0x2d1788a.c) | `FUN_ram_02d1788a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d178da](0x2d178da.c) | `FUN_ram_02d178da` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1792a](0x2d1792a.c) | `FUN_ram_02d1792a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1797c](0x2d1797c.c) | `FUN_ram_02d1797c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d179ba](0x2d179ba.c) | `FUN_ram_02d179ba` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17a1e](0x2d17a1e.c) | `FUN_ram_02d17a1e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17a82](0x2d17a82.c) | `FUN_ram_02d17a82` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17ad4](0x2d17ad4.c) | `FUN_ram_02d17ad4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17b26](0x2d17b26.c) | `FUN_ram_02d17b26` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17b78](0x2d17b78.c) | `FUN_ram_02d17b78` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e620a0。 | 待确认 | — |
| [0x2d17c04](0x2d17c04.c) | `FUN_ram_02d17c04` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6e13e。 | 待确认 | — |
| [0x2d17d10](0x2d17d10.c) | `FUN_ram_02d17d10` | 功能未能确认；调用 FUN\_ram\_02d10b50、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d17d62](0x2d17d62.c) | `FUN_ram_02d17d62` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d17dc4](0x2d17dc4.c) | `FUN_ram_02d17dc4` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02d1b31e。 | 待确认 | — |
| [0x2d17dea](0x2d17dea.c) | `FUN_ram_02d17dea` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17e24](0x2d17e24.c) | `FUN_ram_02d17e24` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02ddbc12。 | 待确认 | — |
| [0x2d17e4c](0x2d17e4c.c) | `FUN_ram_02d17e4c` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17e92](0x2d17e92.c) | `FUN_ram_02d17e92` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17ee2](0x2d17ee2.c) | `FUN_ram_02d17ee2` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17f26](0x2d17f26.c) | `FUN_ram_02d17f26` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d17f52](0x2d17f52.c) | `FUN_ram_02d17f52` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d17fe0](0x2d17fe0.c) | `FUN_ram_02d17fe0` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d18030](0x2d18030.c) | `FUN_ram_02d18030` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d18080](0x2d18080.c) | `FUN_ram_02d18080` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d180b2](0x2d180b2.c) | `FUN_ram_02d180b2` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d18a2e](0x2d18a2e.c) | `FUN_ram_02d18a2e` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d18a60](0x2d18a60.c) | `FUN_ram_02d18a60` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02d1a730。 | 待确认 | — |
| [0x2d18aae](0x2d18aae.c) | `FUN_ram_02d18aae` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d18af4](0x2d18af4.c) | `FUN_ram_02d18af4` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d18b3a](0x2d18b3a.c) | `FUN_ram_02d18b3a` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d18d02](0x2d18d02.c) | `FUN_ram_02d18d02` | 功能未能确认；通过 iVar1 + 0xba4 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18d5a](0x2d18d5a.c) | `FUN_ram_02d18d5a` | 功能未能确认；通过 iVar1 + 0xba0 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18da4](0x2d18da4.c) | `FUN_ram_02d18da4` | 功能未能确认；通过 iVar1 + 0x118 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18e18](0x2d18e18.c) | `FUN_ram_02d18e18` | 功能未能确认；通过 iVar1 + 0x418 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18efe](0x2d18efe.c) | `FUN_ram_02d18efe` | 功能未能确认；通过 iVar1 + 0x154 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18f62](0x2d18f62.c) | `FUN_ram_02d18f62` | 功能未能确认；通过 iVar1 + 0x238 处的函数指针间接调用。 | 待确认 | — |
| [0x2d18fba](0x2d18fba.c) | `FUN_ram_02d18fba` | 功能未能确认；通过 iVar1 + 0x4c 处的函数指针间接调用。 | 待确认 | — |
| [0x2d19012](0x2d19012.c) | `FUN_ram_02d19012` | 功能未能确认；通过 iVar1 + 0xadc 处的函数指针间接调用。 | 待确认 | — |
| [0x2d1906a](0x2d1906a.c) | `FUN_ram_02d1906a` | 功能未能确认；通过 iVar1 + 0x5a0 处的函数指针间接调用。 | 待确认 | — |
| [0x2d1912c](0x2d1912c.c) | `FUN_ram_02d1912c` | 功能未能确认；通过 iVar1 + 0x108 处的函数指针间接调用。 | 待确认 | — |
| [0x2d1919a](0x2d1919a.c) | `FUN_ram_02d1919a` | 功能未能确认；通过 iVar1 + 0x108 处的函数指针间接调用。 | 待确认 | — |
| [0x2d1920a](0x2d1920a.c) | `FUN_ram_02d1920a` | 功能未能确认；通过 iVar1 + 0x108 处的函数指针间接调用。 | 待确认 | — |
| [0x2d19274](0x2d19274.c) | `FUN_ram_02d19274` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d1939a](0x2d1939a.c) | `FUN_ram_02d1939a` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d193e0](0x2d193e0.c) | `FUN_ram_02d193e0` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e3485c。 | 待确认 | — |
| [0x2d1941a](0x2d1941a.c) | `FUN_ram_02d1941a` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d19466](0x2d19466.c) | `FUN_ram_02d19466` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d194a8](0x2d194a8.c) | `FUN_ram_02d194a8` | 功能未能确认；调用 FUN\_ram\_02d16bb0。 | 待确认 | — |
| [0x2d194e4](0x2d194e4.c) | `FUN_ram_02d194e4` | 功能未能确认；调用 FUN\_ram\_02d16bb0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19522](0x2d19522.c) | `FUN_ram_02d19522` | 功能未能确认；调用 FUN\_ram\_02e6db5a、FUN\_ram\_02e6dbc8。 | 待确认 | — |
| [0x2d19588](0x2d19588.c) | `FUN_ram_02d19588` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d16b28。 | 待确认 | — |
| [0x2d19758](0x2d19758.c) | `FUN_ram_02d19758` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1997e](0x2d1997e.c) | `FUN_ram_02d1997e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19a68](0x2d19a68.c) | `FUN_ram_02d19a68` | 功能未能确认；调用 FUN\_ram\_02db74e8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19abe](0x2d19abe.c) | `FUN_ram_02d19abe` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19b5a](0x2d19b5a.c) | `FUN_ram_02d19b5a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19c18](0x2d19c18.c) | `FUN_ram_02d19c18` | 将调用转交给 FUN\_ram\_02e687de，不传入参数。 | 已注释 | — |
| [0x2d19c24](0x2d19c24.c) | `FUN_ram_02d19c24` | 将调用转交给 FUN\_ram\_02e687ea，不传入参数。 | 已注释 | — |
| [0x2d19c30](0x2d19c30.c) | `FUN_ram_02d19c30` | 将调用转交给 FUN\_ram\_02e6dd8a，不传入参数。 | 已注释 | — |
| [0x2d19c3c](0x2d19c3c.c) | `FUN_ram_02d19c3c` | 功能未能确认；调用 FUN\_ram\_02e6a10c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19cc4](0x2d19cc4.c) | `FUN_ram_02d19cc4` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d19d7a](0x2d19d7a.c) | `FUN_ram_02d19d7a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d19da0](0x2d19da0.c) | `FUN_ram_02d19da0` | 功能未能确认；调用 FUN\_ram\_02d1c71e、FUN\_ram\_02d19d7a。 | 待确认 | — |
| [0x2d19db6](0x2d19db6.c) | `FUN_ram_02d19db6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d19dbe](0x2d19dbe.c) | `FUN_ram_02d19dbe` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d19dc6](0x2d19dc6.c) | `FUN_ram_02d19dc6` | 功能未能确认。 | 待确认 | — |
| [0x2d19df0](0x2d19df0.c) | `FUN_ram_02d19df0` | 功能未能确认；检查条件 param\_1 &lt; 0x40000000。 | 待确认 | — |
| [0x2d19e24](0x2d19e24.c) | `FUN_ram_02d19e24` | 功能未能确认；可见返回表达式 param\_1 &amp; 0x3fffffff。 | 待确认 | — |
| [0x2d19e3c](0x2d19e3c.c) | `FUN_ram_02d19e3c` | 功能未能确认；调用 FUN\_ram\_02d19df0。 | 待确认 | — |
| [0x2d19e58](0x2d19e58.c) | `FUN_ram_02d19e58` | 功能未能确认；可见返回表达式 param\_1 &amp; 0x3fffffff。 | 待确认 | — |
| [0x2d19e70](0x2d19e70.c) | `FUN_ram_02d19e70` | 功能未能确认。 | 待确认 | — |
| [0x2d19e86](0x2d19e86.c) | `FUN_ram_02d19e86` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d19522。 | 待确认 | — |
| [0x2d19f0c](0x2d19f0c.c) | `FUN_ram_02d19f0c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e6d1b0。 | 待确认 | — |
| [0x2d19f62](0x2d19f62.c) | `FUN_ram_02d19f62` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d19f6a](0x2d19f6a.c) | `FUN_ram_02d19f6a` | 功能未能确认；调用 FUN\_ram\_02e6a0cc。 | 待确认 | — |
| [0x2d19f98](0x2d19f98.c) | `FUN_ram_02d19f98` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a0f2](0x2d1a0f2.c) | `FUN_ram_02d1a0f2` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a134](0x2d1a134.c) | `FUN_ram_02d1a134` | 功能未能确认；调用 FUN\_ram\_02d1b06c。 | 待确认 | — |
| [0x2d1a142](0x2d1a142.c) | `FUN_ram_02d1a142` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a1b6](0x2d1a1b6.c) | `FUN_ram_02d1a1b6` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a22a](0x2d1a22a.c) | `FUN_ram_02d1a22a` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a29e](0x2d1a29e.c) | `FUN_ram_02d1a29e` | 功能未能确认；调用 FUN\_ram\_02e6df74。 | 待确认 | — |
| [0x2d1a2ac](0x2d1a2ac.c) | `FUN_ram_02d1a2ac` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a31e](0x2d1a31e.c) | `FUN_ram_02d1a31e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e68b84。 | 待确认 | — |
| [0x2d1a368](0x2d1a368.c) | `FUN_ram_02d1a368` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a3fe](0x2d1a3fe.c) | `FUN_ram_02d1a3fe` | 将调用转交给 FUN\_ram\_02d1a368。 | 已注释 | — |
| [0x2d1a40c](0x2d1a40c.c) | `FUN_ram_02d1a40c` | 将调用转交给 FUN\_ram\_02d1a368。 | 已注释 | — |
| [0x2d1a41a](0x2d1a41a.c) | `FUN_ram_02d1a41a` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a4bc](0x2d1a4bc.c) | `FUN_ram_02d1a4bc` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a55c](0x2d1a55c.c) | `FUN_ram_02d1a55c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a5dc](0x2d1a5dc.c) | `FUN_ram_02d1a5dc` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a674](0x2d1a674.c) | `FUN_ram_02d1a674` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1a6b2](0x2d1a6b2.c) | `FUN_ram_02d1a6b2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1a6ec](0x2d1a6ec.c) | `FUN_ram_02d1a6ec` | 功能未能确认；调用 FUN\_ram\_02e68bfc。 | 待确认 | — |
| [0x2d1a730](0x2d1a730.c) | `FUN_ram_02d1a730` | 功能未能确认；调用 FUN\_ram\_02e68c0e、FUN\_ram\_02e68c28。 | 待确认 | — |
| [0x2d1a76e](0x2d1a76e.c) | `FUN_ram_02d1a76e` | 功能未能确认。 | 待确认 | — |
| [0x2d1a792](0x2d1a792.c) | `FUN_ram_02d1a792` | 将调用转交给 FUN\_ram\_02d1a730，不传入参数。 | 已注释 | — |
| [0x2d1a7a0](0x2d1a7a0.c) | `FUN_ram_02d1a7a0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a7c6](0x2d1a7c6.c) | `FUN_ram_02d1a7c6` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a7ec](0x2d1a7ec.c) | `FUN_ram_02d1a7ec` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a8e6](0x2d1a8e6.c) | `FUN_ram_02d1a8e6` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1a954](0x2d1a954.c) | `FUN_ram_02d1a954` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1aa6c](0x2d1aa6c.c) | `FUN_ram_02d1aa6c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1ab72](0x2d1ab72.c) | `FUN_ram_02d1ab72` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1ac68](0x2d1ac68.c) | `FUN_ram_02d1ac68` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1acd0](0x2d1acd0.c) | `FUN_ram_02d1acd0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1ad52](0x2d1ad52.c) | `FUN_ram_02d1ad52` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1adb8](0x2d1adb8.c) | `FUN_ram_02d1adb8` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1adfc](0x2d1adfc.c) | `FUN_ram_02d1adfc` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1aea2](0x2d1aea2.c) | `FUN_ram_02d1aea2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1aee0](0x2d1aee0.c) | `FUN_ram_02d1aee0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1afbe](0x2d1afbe.c) | `FUN_ram_02d1afbe` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1aff2](0x2d1aff2.c) | `FUN_ram_02d1aff2` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b02c](0x2d1b02c.c) | `FUN_ram_02d1b02c` | 功能未能确认；调用 FUN\_ram\_02d1ab72、FUN\_ram\_02e68848。 | 待确认 | — |
| [0x2d1b06c](0x2d1b06c.c) | `FUN_ram_02d1b06c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b10e](0x2d1b10e.c) | `FUN_ram_02d1b10e` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b13e](0x2d1b13e.c) | `FUN_ram_02d1b13e` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b186](0x2d1b186.c) | `FUN_ram_02d1b186` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b1be](0x2d1b1be.c) | `FUN_ram_02d1b1be` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b1f4](0x2d1b1f4.c) | `FUN_ram_02d1b1f4` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b262](0x2d1b262.c) | `FUN_ram_02d1b262` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1b31e](0x2d1b31e.c) | `FUN_ram_02d1b31e` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d1b476](0x2d1b476.c) | `FUN_ram_02d1b476` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b4c0](0x2d1b4c0.c) | `FUN_ram_02d1b4c0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b4fc](0x2d1b4fc.c) | `FUN_ram_02d1b4fc` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b552](0x2d1b552.c) | `FUN_ram_02d1b552` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b5be](0x2d1b5be.c) | `FUN_ram_02d1b5be` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b5ec](0x2d1b5ec.c) | `FUN_ram_02d1b5ec` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b61c](0x2d1b61c.c) | `FUN_ram_02d1b61c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b69a](0x2d1b69a.c) | `FUN_ram_02d1b69a` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1b6ce](0x2d1b6ce.c) | `FUN_ram_02d1b6ce` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2d1b782](0x2d1b782.c) | `FUN_ram_02d1b782` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d1b83c](0x2d1b83c.c) | `FUN_ram_02d1b83c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x26 处的操作。 | 待确认 | — |
| [0x2d1b872](0x2d1b872.c) | `FUN_ram_02d1b872` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x16 处的操作。 | 待确认 | — |
| [0x2d1b8b2](0x2d1b8b2.c) | `FUN_ram_02d1b8b2` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x26 处的操作。 | 待确认 | — |
| [0x2d1b908](0x2d1b908.c) | `FUN_ram_02d1b908` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d1bb06](0x2d1bb06.c) | `FUN_ram_02d1bb06` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2d1bb1a](0x2d1bb1a.c) | `FUN_ram_02d1bb1a` | 将调用转交给 FUN\_ram\_02e68a9e，不传入参数。 | 已注释 | — |
| [0x2d1bb26](0x2d1bb26.c) | `FUN_ram_02d1bb26` | 功能未能确认；可见对 dsb 的调用。 | 待确认 | — |
| [0x2d1bb36](0x2d1bb36.c) | `FUN_ram_02d1bb36` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d1bb4a](0x2d1bb4a.c) | `FUN_ram_02d1bb4a` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02e68a86。 | 待确认 | — |
| [0x2d1bb6e](0x2d1bb6e.c) | `FUN_ram_02d1bb6e` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02e68a92。 | 待确认 | — |
| [0x2d1bb92](0x2d1bb92.c) | `FUN_ram_02d1bb92` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02d1bb26。 | 待确认 | — |
| [0x2d1bc02](0x2d1bc02.c) | `FUN_ram_02d1bc02` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02e68a86。 | 待确认 | — |
| [0x2d1bc92](0x2d1bc92.c) | `FUN_ram_02d1bc92` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02d1bb26。 | 待确认 | — |
| [0x2d1bd14](0x2d1bd14.c) | `FUN_ram_02d1bd14` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02d1bb26。 | 待确认 | — |
| [0x2d1bd9a](0x2d1bd9a.c) | `FUN_ram_02d1bd9a` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02d1bb26。 | 待确认 | — |
| [0x2d1bece](0x2d1bece.c) | `FUN_ram_02d1bece` | 功能未能确认；调用 FUN\_ram\_02d1b6ce、FUN\_ram\_02d1bd9a。 | 待确认 | — |
| [0x2d1bf1a](0x2d1bf1a.c) | `FUN_ram_02d1bf1a` | 调用 FUN\_ram\_02e692c8 并返回其结果。 | 已注释 | — |
| [0x2d1bf28](0x2d1bf28.c) | `FUN_ram_02d1bf28` | 调用 FUN\_ram\_02e692d4 并返回其结果。 | 已注释 | — |
| [0x2d1bf36](0x2d1bf36.c) | `FUN_ram_02d1bf36` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1bf4e](0x2d1bf4e.c) | `FUN_ram_02d1bf4e` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1bfbc](0x2d1bfbc.c) | `FUN_ram_02d1bfbc` | 功能未能确认；检查条件 param\_1 &lt; 0x20。 | 待确认 | — |
| [0x2d1bfe2](0x2d1bfe2.c) | `FUN_ram_02d1bfe2` | 功能未能确认；调用 FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c010](0x2d1c010.c) | `FUN_ram_02d1c010` | 功能未能确认；调用 FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c03e](0x2d1c03e.c) | `FUN_ram_02d1c03e` | 功能未能确认；调用 FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c06c](0x2d1c06c.c) | `FUN_ram_02d1c06c` | 功能未能确认；调用 FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c09a](0x2d1c09a.c) | `FUN_ram_02d1c09a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c118](0x2d1c118.c) | `FUN_ram_02d1c118` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c196](0x2d1c196.c) | `FUN_ram_02d1c196` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c212](0x2d1c212.c) | `FUN_ram_02d1c212` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1c7a8。 | 待确认 | — |
| [0x2d1c28e](0x2d1c28e.c) | `FUN_ram_02d1c28e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d1c296](0x2d1c296.c) | `FUN_ram_02d1c296` | 功能未能确认；检查条件 param\_1 &lt; 0xc。 | 待确认 | — |
| [0x2d1c2e4](0x2d1c2e4.c) | `FUN_ram_02d1c2e4` | 功能未能确认；检查 \_DAT\_ram\_9c000200 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d1c34a](0x2d1c34a.c) | `FUN_ram_02d1c34a` | 将调用转交给 FUN\_ram\_02d1c296。 | 已注释 | — |
| [0x2d1c35c](0x2d1c35c.c) | `FUN_ram_02d1c35c` | 将调用转交给 FUN\_ram\_02d1c296。 | 已注释 | — |
| [0x2d1c376](0x2d1c376.c) | `FUN_ram_02d1c376` | 功能未能确认；调用 FUN\_ram\_02d1c2e4。 | 待确认 | — |
| [0x2d1c398](0x2d1c398.c) | `FUN_ram_02d1c398` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2d1c3b6](0x2d1c3b6.c) | `FUN_ram_02d1c3b6` | 功能未能确认；调用 FUN\_ram\_02e68c0e、FUN\_ram\_02e68c28。 | 待确认 | — |
| [0x2d1c482](0x2d1c482.c) | `FUN_ram_02d1c482` | 功能未能确认；调用 FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d1c4fe](0x2d1c4fe.c) | `FUN_ram_02d1c4fe` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d1c568](0x2d1c568.c) | `FUN_ram_02d1c568` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d1c630](0x2d1c630.c) | `FUN_ram_02d1c630` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2d1c71e](0x2d1c71e.c) | `FUN_ram_02d1c71e` | 功能未能确认；调用 FUN\_ram\_02e68bfc、FUN\_ram\_02d1c4fe。 | 待确认 | — |
| [0x2d1c74c](0x2d1c74c.c) | `FUN_ram_02d1c74c` | 功能未能确认。 | 待确认 | — |
| [0x2d1c75e](0x2d1c75e.c) | `FUN_ram_02d1c75e` | 功能未能确认；调用 FUN\_ram\_02e687de、FUN\_ram\_02e687ea。 | 待确认 | — |
| [0x2d1c776](0x2d1c776.c) | `FUN_ram_02d1c776` | 功能未能确认；调用 FUN\_ram\_02e687de、FUN\_ram\_02e687ea。 | 待确认 | — |
| [0x2d1c7a0](0x2d1c7a0.c) | `FUN_ram_02d1c7a0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d1c7a8](0x2d1c7a8.c) | `FUN_ram_02d1c7a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d1c7b0](0x2d1c7b0.c) | `FUN_ram_02d1c7b0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1c7e0](0x2d1c7e0.c) | `FUN_ram_02d1c7e0` | 功能未能确认；调用 FUN\_ram\_02e6a0cc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1c88c](0x2d1c88c.c) | `FUN_ram_02d1c88c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d1c8c4](0x2d1c8c4.c) | `FUN_ram_02d1c8c4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d1c9c8](0x2d1c9c8.c) | `FUN_ram_02d1c9c8` | 功能未能确认；调用 FUN\_ram\_02e6bdf8。 | 待确认 | — |
| [0x2d1ca0a](0x2d1ca0a.c) | `FUN_ram_02d1ca0a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1ca86](0x2d1ca86.c) | `FUN_ram_02d1ca86` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1cc02](0x2d1cc02.c) | `FUN_ram_02d1cc02` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1c7e0。 | 待确认 | — |
| [0x2d1cc46](0x2d1cc46.c) | `FUN_ram_02d1cc46` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d1cd30](0x2d1cd30.c) | `FUN_ram_02d1cd30` | 功能未能确认；调用 FUN\_ram\_02d1b1be、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1ce3e](0x2d1ce3e.c) | `FUN_ram_02d1ce3e` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d1cf30](0x2d1cf30.c) | `FUN_ram_02d1cf30` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d24f2e。 | 待确认 | — |
| [0x2d1cff4](0x2d1cff4.c) | `FUN_ram_02d1cff4` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d1d2ba](0x2d1d2ba.c) | `FUN_ram_02d1d2ba` | 功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d1d7de](0x2d1d7de.c) | `FUN_ram_02d1d7de` | 功能未能确认；调用 FUN\_ram\_02d1aff2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d1da58](0x2d1da58.c) | `FUN_ram_02d1da58` | 功能未能确认；调用 FUN\_ram\_02d251ce、FUN\_ram\_02e464cc。 | 待确认 | — |
| [0x2d1db02](0x2d1db02.c) | `FUN_ram_02d1db02` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1db0c](0x2d1db0c.c) | `FUN_ram_02d1db0c` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1db16](0x2d1db16.c) | `FUN_ram_02d1db16` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1db20](0x2d1db20.c) | `FUN_ram_02d1db20` | 功能未能确认。 | 待确认 | — |
| [0x2d1db32](0x2d1db32.c) | `FUN_ram_02d1db32` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1db3c](0x2d1db3c.c) | `FUN_ram_02d1db3c` | 功能未能确认；调用 FUN\_ram\_02db730c。 | 待确认 | — |
| [0x2d1db56](0x2d1db56.c) | `FUN_ram_02d1db56` | 功能未能确认；调用 FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d1db7e](0x2d1db7e.c) | `FUN_ram_02d1db7e` | 功能未能确认；调用 FUN\_ram\_02db41c2。 | 待确认 | — |
| [0x2d1db94](0x2d1db94.c) | `FUN_ram_02d1db94` | 功能未能确认；调用 FUN\_ram\_02db43ce。 | 待确认 | — |
| [0x2d1dbb2](0x2d1dbb2.c) | `FUN_ram_02d1dbb2` | 功能未能确认；调用 FUN\_ram\_02db435e。 | 待确认 | — |
| [0x2d1dbc8](0x2d1dbc8.c) | `FUN_ram_02d1dbc8` | 功能未能确认；调用 FUN\_ram\_02db48fe。 | 待确认 | — |
| [0x2d1dbde](0x2d1dbde.c) | `FUN_ram_02d1dbde` | 功能未能确认；调用 FUN\_ram\_02db4a30。 | 待确认 | — |
| [0x2d1dbf0](0x2d1dbf0.c) | `FUN_ram_02d1dbf0` | 功能未能确认；调用 FUN\_ram\_02d19e24、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2d1dc14](0x2d1dc14.c) | `FUN_ram_02d1dc14` | 功能未能确认；调用 FUN\_ram\_02db4b3a。 | 待确认 | — |
| [0x2d1dc26](0x2d1dc26.c) | `FUN_ram_02d1dc26` | 功能未能确认；调用 FUN\_ram\_02db4822。 | 待确认 | — |
| [0x2d1dc3c](0x2d1dc3c.c) | `FUN_ram_02d1dc3c` | 功能未能确认；调用 FUN\_ram\_02db4ca4。 | 待确认 | — |
| [0x2d1dc52](0x2d1dc52.c) | `FUN_ram_02d1dc52` | 功能未能确认；调用 FUN\_ram\_02d19e24、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2d1dc7a](0x2d1dc7a.c) | `FUN_ram_02d1dc7a` | 功能未能确认；调用 FUN\_ram\_02d19e24、FUN\_ram\_02db4d5c。 | 待确认 | — |
| [0x2d1dcaa](0x2d1dcaa.c) | `FUN_ram_02d1dcaa` | 功能未能确认；调用 FUN\_ram\_02db4c4a。 | 待确认 | — |
| [0x2d1dcbe](0x2d1dcbe.c) | `FUN_ram_02d1dcbe` | 功能未能确认；调用 FUN\_ram\_02db4bf8。 | 待确认 | — |
| [0x2d1dcd2](0x2d1dcd2.c) | `FUN_ram_02d1dcd2` | 功能未能确认；调用 FUN\_ram\_02db4dae。 | 待确认 | — |
| [0x2d1dce8](0x2d1dce8.c) | `FUN_ram_02d1dce8` | 功能未能确认；调用 FUN\_ram\_02db4e16。 | 待确认 | — |
| [0x2d1dcfe](0x2d1dcfe.c) | `FUN_ram_02d1dcfe` | 功能未能确认；调用 FUN\_ram\_02db4e6e。 | 待确认 | — |
| [0x2d1dd10](0x2d1dd10.c) | `FUN_ram_02d1dd10` | 功能未能确认；调用 FUN\_ram\_02db5daa。 | 待确认 | — |
| [0x2d1dd26](0x2d1dd26.c) | `FUN_ram_02d1dd26` | 功能未能确认；调用 FUN\_ram\_02db5e10。 | 待确认 | — |
| [0x2d1dd3c](0x2d1dd3c.c) | `FUN_ram_02d1dd3c` | 功能未能确认；调用 FUN\_ram\_02db5f3e。 | 待确认 | — |
| [0x2d1dd52](0x2d1dd52.c) | `FUN_ram_02d1dd52` | 功能未能确认；调用 FUN\_ram\_02db5fa6。 | 待确认 | — |
| [0x2d1dd68](0x2d1dd68.c) | `FUN_ram_02d1dd68` | 功能未能确认；调用 FUN\_ram\_02db5eda。 | 待确认 | — |
| [0x2d1dd80](0x2d1dd80.c) | `FUN_ram_02d1dd80` | 功能未能确认；调用 FUN\_ram\_02db5e76。 | 待确认 | — |
| [0x2d1dd98](0x2d1dd98.c) | `FUN_ram_02d1dd98` | 功能未能确认；调用 FUN\_ram\_02db4964。 | 待确认 | — |
| [0x2d1ddae](0x2d1ddae.c) | `FUN_ram_02d1ddae` | 功能未能确认；调用 FUN\_ram\_02db49ca。 | 待确认 | — |
| [0x2d1ddc4](0x2d1ddc4.c) | `FUN_ram_02d1ddc4` | 功能未能确认；调用 FUN\_ram\_02db6012。 | 待确认 | — |
| [0x2d1ddd8](0x2d1ddd8.c) | `FUN_ram_02d1ddd8` | 功能未能确认；调用 FUN\_ram\_02db60aa。 | 待确认 | — |
| [0x2d1ddee](0x2d1ddee.c) | `FUN_ram_02d1ddee` | 功能未能确认；调用 FUN\_ram\_02db4632。 | 待确认 | — |
| [0x2d1de04](0x2d1de04.c) | `FUN_ram_02d1de04` | 功能未能确认；调用 FUN\_ram\_02db46a6。 | 待确认 | — |
| [0x2d1de16](0x2d1de16.c) | `FUN_ram_02d1de16` | 功能未能确认；调用 FUN\_ram\_02d19e24、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2d1de3e](0x2d1de3e.c) | `FUN_ram_02d1de3e` | 功能未能确认；调用 FUN\_ram\_02db4552。 | 待确认 | — |
| [0x2d1de54](0x2d1de54.c) | `FUN_ram_02d1de54` | 功能未能确认；调用 FUN\_ram\_02db45ce。 | 待确认 | — |
| [0x2d1de66](0x2d1de66.c) | `FUN_ram_02d1de66` | 功能未能确认；调用 FUN\_ram\_02e6c108、FUN\_ram\_02e6a0cc。 | 待确认 | — |
| [0x2d1dedc](0x2d1dedc.c) | `FUN_ram_02d1dedc` | 功能未能确认；调用 FUN\_ram\_02db6e58。 | 待确认 | — |
| [0x2d1def0](0x2d1def0.c) | `FUN_ram_02d1def0` | 功能未能确认；调用 FUN\_ram\_02db6ee2。 | 待确认 | — |
| [0x2d1df04](0x2d1df04.c) | `FUN_ram_02d1df04` | 功能未能确认；调用 FUN\_ram\_02db6f6e。 | 待确认 | — |
| [0x2d1df18](0x2d1df18.c) | `FUN_ram_02d1df18` | 功能未能确认；调用 FUN\_ram\_02db6ffa。 | 待确认 | — |
| [0x2d1df2c](0x2d1df2c.c) | `FUN_ram_02d1df2c` | 功能未能确认；调用 FUN\_ram\_02db7086。 | 待确认 | — |
| [0x2d1df42](0x2d1df42.c) | `FUN_ram_02d1df42` | 功能未能确认；调用 FUN\_ram\_02db7112。 | 待确认 | — |
| [0x2d1df56](0x2d1df56.c) | `FUN_ram_02d1df56` | 功能未能确认；调用 FUN\_ram\_02db719c。 | 待确认 | — |
| [0x2d1df6a](0x2d1df6a.c) | `FUN_ram_02d1df6a` | 功能未能确认；调用 FUN\_ram\_02db71f4。 | 待确认 | — |
| [0x2d1df80](0x2d1df80.c) | `FUN_ram_02d1df80` | 功能未能确认；调用 FUN\_ram\_02db7280。 | 待确认 | — |
| [0x2d1df96](0x2d1df96.c) | `FUN_ram_02d1df96` | 功能未能确认；调用 FUN\_ram\_02db618e。 | 待确认 | — |
| [0x2d1dfaa](0x2d1dfaa.c) | `FUN_ram_02d1dfaa` | 功能未能确认；调用 FUN\_ram\_02db622e。 | 待确认 | — |
| [0x2d1dfbc](0x2d1dfbc.c) | `FUN_ram_02d1dfbc` | 功能未能确认；调用 FUN\_ram\_02db74b0。 | 待确认 | — |
| [0x2d1dfd0](0x2d1dfd0.c) | `FUN_ram_02d1dfd0` | 功能未能确认；调用 FUN\_ram\_02d19e24、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2d1dff8](0x2d1dff8.c) | `FUN_ram_02d1dff8` | 功能未能确认；调用 FUN\_ram\_02db789c。 | 待确认 | — |
| [0x2d1e00a](0x2d1e00a.c) | `FUN_ram_02d1e00a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1e096](0x2d1e096.c) | `FUN_ram_02d1e096` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e0ea](0x2d1e0ea.c) | `FUN_ram_02d1e0ea` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e140](0x2d1e140.c) | `FUN_ram_02d1e140` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e196](0x2d1e196.c) | `FUN_ram_02d1e196` | 功能未能确认；调用 FUN\_ram\_02db4716。 | 待确认 | — |
| [0x2d1e1ae](0x2d1e1ae.c) | `FUN_ram_02d1e1ae` | 功能未能确认；调用 FUN\_ram\_02db473e。 | 待确认 | — |
| [0x2d1e1c6](0x2d1e1c6.c) | `FUN_ram_02d1e1c6` | 功能未能确认；调用 FUN\_ram\_02db30da。 | 待确认 | — |
| [0x2d1e1d4](0x2d1e1d4.c) | `FUN_ram_02d1e1d4` | 功能未能确认；调用 FUN\_ram\_02db2ede。 | 待确认 | — |
| [0x2d1e1e8](0x2d1e1e8.c) | `FUN_ram_02d1e1e8` | 功能未能确认；调用 FUN\_ram\_02db271a。 | 待确认 | — |
| [0x2d1e1fc](0x2d1e1fc.c) | `FUN_ram_02d1e1fc` | 功能未能确认；调用 FUN\_ram\_02db2b40。 | 待确认 | — |
| [0x2d1e210](0x2d1e210.c) | `FUN_ram_02d1e210` | 功能未能确认；调用 FUN\_ram\_02db2d4e。 | 待确认 | — |
| [0x2d1e224](0x2d1e224.c) | `FUN_ram_02d1e224` | 功能未能确认；调用 FUN\_ram\_02db3870。 | 待确认 | — |
| [0x2d1e23a](0x2d1e23a.c) | `FUN_ram_02d1e23a` | 功能未能确认；调用 FUN\_ram\_02db399c。 | 待确认 | — |
| [0x2d1e250](0x2d1e250.c) | `FUN_ram_02d1e250` | 功能未能确认；调用 FUN\_ram\_02db3abc。 | 待确认 | — |
| [0x2d1e266](0x2d1e266.c) | `FUN_ram_02d1e266` | 功能未能确认；调用 FUN\_ram\_02db2ff4。 | 待确认 | — |
| [0x2d1e27c](0x2d1e27c.c) | `FUN_ram_02d1e27c` | 功能未能确认；调用 FUN\_ram\_02db323e。 | 待确认 | — |
| [0x2d1e292](0x2d1e292.c) | `FUN_ram_02d1e292` | 功能未能确认；调用 FUN\_ram\_02db331c。 | 待确认 | — |
| [0x2d1e2a8](0x2d1e2a8.c) | `FUN_ram_02d1e2a8` | 功能未能确认；调用 FUN\_ram\_02db3408。 | 待确认 | — |
| [0x2d1e2be](0x2d1e2be.c) | `FUN_ram_02d1e2be` | 功能未能确认；调用 FUN\_ram\_02db3432。 | 待确认 | — |
| [0x2d1e2d6](0x2d1e2d6.c) | `FUN_ram_02d1e2d6` | 功能未能确认；调用 FUN\_ram\_02db3456。 | 待确认 | — |
| [0x2d1e2ee](0x2d1e2ee.c) | `FUN_ram_02d1e2ee` | 功能未能确认；调用 FUN\_ram\_02db347e。 | 待确认 | — |
| [0x2d1e304](0x2d1e304.c) | `FUN_ram_02d1e304` | 功能未能确认；调用 FUN\_ram\_02db349e。 | 待确认 | — |
| [0x2d1e31a](0x2d1e31a.c) | `FUN_ram_02d1e31a` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e388](0x2d1e388.c) | `FUN_ram_02d1e388` | 功能未能确认；调用 FUN\_ram\_02db3586。 | 待确认 | — |
| [0x2d1e3b4](0x2d1e3b4.c) | `FUN_ram_02d1e3b4` | 功能未能确认；调用 FUN\_ram\_02db55fe。 | 待确认 | — |
| [0x2d1e3ca](0x2d1e3ca.c) | `FUN_ram_02d1e3ca` | 功能未能确认；调用 FUN\_ram\_02db35ee。 | 待确认 | — |
| [0x2d1e3f6](0x2d1e3f6.c) | `FUN_ram_02d1e3f6` | 功能未能确认；调用 FUN\_ram\_02db36ac。 | 待确认 | — |
| [0x2d1e40a](0x2d1e40a.c) | `FUN_ram_02d1e40a` | 功能未能确认；调用 FUN\_ram\_02db361c。 | 待确认 | — |
| [0x2d1e41e](0x2d1e41e.c) | `FUN_ram_02d1e41e` | 功能未能确认；调用 FUN\_ram\_02db4150。 | 待确认 | — |
| [0x2d1e436](0x2d1e436.c) | `FUN_ram_02d1e436` | 功能未能确认；调用 FUN\_ram\_02db4480。 | 待确认 | — |
| [0x2d1e44c](0x2d1e44c.c) | `FUN_ram_02d1e44c` | 功能未能确认；调用 FUN\_ram\_02db5434。 | 待确认 | — |
| [0x2d1e478](0x2d1e478.c) | `FUN_ram_02d1e478` | 功能未能确认；调用 FUN\_ram\_02db54c8。 | 待确认 | — |
| [0x2d1e4a4](0x2d1e4a4.c) | `FUN_ram_02d1e4a4` | 功能未能确认；调用 FUN\_ram\_02db555c。 | 待确认 | — |
| [0x2d1e4ba](0x2d1e4ba.c) | `FUN_ram_02d1e4ba` | 功能未能确认；调用 FUN\_ram\_02db55ae。 | 待确认 | — |
| [0x2d1e4d0](0x2d1e4d0.c) | `FUN_ram_02d1e4d0` | 功能未能确认；调用 FUN\_ram\_02db55d6。 | 待确认 | — |
| [0x2d1e4e6](0x2d1e4e6.c) | `FUN_ram_02d1e4e6` | 功能未能确认；调用 FUN\_ram\_02db5626。 | 待确认 | — |
| [0x2d1e4fc](0x2d1e4fc.c) | `FUN_ram_02d1e4fc` | 功能未能确认；调用 FUN\_ram\_02db564e。 | 待确认 | — |
| [0x2d1e512](0x2d1e512.c) | `FUN_ram_02d1e512` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1e526](0x2d1e526.c) | `FUN_ram_02d1e526` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1e53a](0x2d1e53a.c) | `FUN_ram_02d1e53a` | 功能未能确认；调用 FUN\_ram\_02db6458。 | 待确认 | — |
| [0x2d1e552](0x2d1e552.c) | `FUN_ram_02d1e552` | 功能未能确认；调用 FUN\_ram\_02db6474。 | 待确认 | — |
| [0x2d1e56a](0x2d1e56a.c) | `FUN_ram_02d1e56a` | 功能未能确认；调用 FUN\_ram\_02db6490。 | 待确认 | — |
| [0x2d1e580](0x2d1e580.c) | `FUN_ram_02d1e580` | 功能未能确认；调用 FUN\_ram\_02db6c72。 | 待确认 | — |
| [0x2d1e594](0x2d1e594.c) | `FUN_ram_02d1e594` | 功能未能确认；调用 FUN\_ram\_02db6cbe。 | 待确认 | — |
| [0x2d1e5a8](0x2d1e5a8.c) | `FUN_ram_02d1e5a8` | 功能未能确认；调用 FUN\_ram\_02db6d0a。 | 待确认 | — |
| [0x2d1e5bc](0x2d1e5bc.c) | `FUN_ram_02d1e5bc` | 功能未能确认；调用 FUN\_ram\_02db6d80。 | 待确认 | — |
| [0x2d1e5d0](0x2d1e5d0.c) | `FUN_ram_02d1e5d0` | 功能未能确认；调用 FUN\_ram\_02db3ff0。 | 待确认 | — |
| [0x2d1e5e8](0x2d1e5e8.c) | `FUN_ram_02d1e5e8` | 功能未能确认；调用 FUN\_ram\_02db35b4。 | 待确认 | — |
| [0x2d1e5fe](0x2d1e5fe.c) | `FUN_ram_02d1e5fe` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1e632](0x2d1e632.c) | `FUN_ram_02d1e632` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e698](0x2d1e698.c) | `FUN_ram_02d1e698` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e6ec](0x2d1e6ec.c) | `FUN_ram_02d1e6ec` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e73e](0x2d1e73e.c) | `FUN_ram_02d1e73e` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1e792](0x2d1e792.c) | `FUN_ram_02d1e792` | 功能未能确认；调用 FUN\_ram\_02db26ca。 | 待确认 | — |
| [0x2d1e7a8](0x2d1e7a8.c) | `FUN_ram_02d1e7a8` | 功能未能确认；调用 FUN\_ram\_02db35c0。 | 待确认 | — |
| [0x2d1e7d4](0x2d1e7d4.c) | `FUN_ram_02d1e7d4` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2d1e82c](0x2d1e82c.c) | `FUN_ram_02d1e82c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1e910](0x2d1e910.c) | `FUN_ram_02d1e910` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1e976](0x2d1e976.c) | `FUN_ram_02d1e976` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1e9dc](0x2d1e9dc.c) | `FUN_ram_02d1e9dc` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2d1ea40](0x2d1ea40.c) | `FUN_ram_02d1ea40` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1eaa0](0x2d1eaa0.c) | `FUN_ram_02d1eaa0` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1eb00](0x2d1eb00.c) | `FUN_ram_02d1eb00` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1eb4c](0x2d1eb4c.c) | `FUN_ram_02d1eb4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1ebb4](0x2d1ebb4.c) | `FUN_ram_02d1ebb4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1ec42](0x2d1ec42.c) | `FUN_ram_02d1ec42` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1ec90](0x2d1ec90.c) | `FUN_ram_02d1ec90` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1ecf0](0x2d1ecf0.c) | `FUN_ram_02d1ecf0` | 功能未能确认；可见将 param\_1 写入 uVar3 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d1ed94](0x2d1ed94.c) | `FUN_ram_02d1ed94` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x14) 分派处理分支。 | 待确认 | — |
| [0x2d1ef38](0x2d1ef38.c) | `FUN_ram_02d1ef38` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1ef84](0x2d1ef84.c) | `FUN_ram_02d1ef84` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1efd0](0x2d1efd0.c) | `FUN_ram_02d1efd0` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1f01c](0x2d1f01c.c) | `FUN_ram_02d1f01c` | 功能未能确认；调用 FUN\_ram\_02db61de。 | 待确认 | — |
| [0x2d1f032](0x2d1f032.c) | `FUN_ram_02d1f032` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1f132](0x2d1f132.c) | `FUN_ram_02d1f132` | 功能未能确认；调用 FUN\_ram\_02db25c2、FUN\_ram\_02db25f6。 | 待确认 | — |
| [0x2d1f1ac](0x2d1f1ac.c) | `FUN_ram_02d1f1ac` | 功能未能确认；调用 FUN\_ram\_02db3bdc、FUN\_ram\_02d1f132。 | 待确认 | — |
| [0x2d1f1d8](0x2d1f1d8.c) | `FUN_ram_02d1f1d8` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1f316](0x2d1f316.c) | `FUN_ram_02d1f316` | 功能未能确认；调用 FUN\_ram\_02d73eb4、FUN\_ram\_02d1f1d8。 | 待确认 | — |
| [0x2d1f372](0x2d1f372.c) | `FUN_ram_02d1f372` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dcd130。 | 待确认 | — |
| [0x2d1f722](0x2d1f722.c) | `FUN_ram_02d1f722` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1f72c](0x2d1f72c.c) | `FUN_ram_02d1f72c` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d1f736](0x2d1f736.c) | `FUN_ram_02d1f736` | 功能未能确认；调用 FUN\_ram\_02e4702c。 | 待确认 | — |
| [0x2d1f748](0x2d1f748.c) | `FUN_ram_02d1f748` | 功能未能确认；调用 FUN\_ram\_02d2cd86、FUN\_ram\_02e472a8。 | 待确认 | — |
| [0x2d1f864](0x2d1f864.c) | `FUN_ram_02d1f864` | 功能未能确认；调用 FUN\_ram\_02e47a08。 | 待确认 | — |
| [0x2d1f894](0x2d1f894.c) | `FUN_ram_02d1f894` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2d1f9aa](0x2d1f9aa.c) | `FUN_ram_02d1f9aa` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1f9c0](0x2d1f9c0.c) | `FUN_ram_02d1f9c0` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1f9d8](0x2d1f9d8.c) | `FUN_ram_02d1f9d8` | 功能未能确认；调用 FUN\_ram\_02e4831e。 | 待确认 | — |
| [0x2d1f9f0](0x2d1f9f0.c) | `FUN_ram_02d1f9f0` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa06](0x2d1fa06.c) | `FUN_ram_02d1fa06` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa1e](0x2d1fa1e.c) | `FUN_ram_02d1fa1e` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa34](0x2d1fa34.c) | `FUN_ram_02d1fa34` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa4a](0x2d1fa4a.c) | `FUN_ram_02d1fa4a` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa60](0x2d1fa60.c) | `FUN_ram_02d1fa60` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa76](0x2d1fa76.c) | `FUN_ram_02d1fa76` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fa8c](0x2d1fa8c.c) | `FUN_ram_02d1fa8c` | 功能未能确认；调用 FUN\_ram\_02d2e196。 | 待确认 | — |
| [0x2d1faa0](0x2d1faa0.c) | `FUN_ram_02d1faa0` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2d1faf8](0x2d1faf8.c) | `FUN_ram_02d1faf8` | 功能未能确认；调用 FUN\_ram\_02d4836c。 | 待确认 | — |
| [0x2d1fb10](0x2d1fb10.c) | `FUN_ram_02d1fb10` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb26](0x2d1fb26.c) | `FUN_ram_02d1fb26` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb3e](0x2d1fb3e.c) | `FUN_ram_02d1fb3e` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb56](0x2d1fb56.c) | `FUN_ram_02d1fb56` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb6e](0x2d1fb6e.c) | `FUN_ram_02d1fb6e` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb82](0x2d1fb82.c) | `FUN_ram_02d1fb82` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fb96](0x2d1fb96.c) | `FUN_ram_02d1fb96` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fbaa](0x2d1fbaa.c) | `FUN_ram_02d1fbaa` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d1fbbe](0x2d1fbbe.c) | `FUN_ram_02d1fbbe` | 功能未能确认；调用 FUN\_ram\_02e47dc4。 | 待确认 | — |
| [0x2d1fbe0](0x2d1fbe0.c) | `FUN_ram_02d1fbe0` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2d1fca8](0x2d1fca8.c) | `FUN_ram_02d1fca8` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2d1fd24](0x2d1fd24.c) | `FUN_ram_02d1fd24` | 功能未能确认；调用 FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2d1fd76](0x2d1fd76.c) | `FUN_ram_02d1fd76` | 功能未能确认；检查条件 \*param\_1 &lt; 0x20。 | 待确认 | — |
| [0x2d1fda8](0x2d1fda8.c) | `FUN_ram_02d1fda8` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2d1fe14](0x2d1fe14.c) | `FUN_ram_02d1fe14` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d1ff08](0x2d1ff08.c) | `FUN_ram_02d1ff08` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e39716。 | 待确认 | — |
| [0x2d1ff68](0x2d1ff68.c) | `FUN_ram_02d1ff68` | 功能未能确认；调用 FUN\_ram\_02e39688、FUN\_ram\_02e38aec。 | 待确认 | — |
| [0x2d200dc](0x2d200dc.c) | `FUN_ram_02d200dc` | 功能未能确认；调用 FUN\_ram\_02d1ff68、FUN\_ram\_02d2c606。 | 待确认 | — |
| [0x2d20132](0x2d20132.c) | `FUN_ram_02d20132` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2d201a2](0x2d201a2.c) | `FUN_ram_02d201a2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e38ede。 | 待确认 | — |
| [0x2d20220](0x2d20220.c) | `FUN_ram_02d20220` | 功能未能确认；检查条件 param\_1 == 0x10。 | 待确认 | — |
| [0x2d2028a](0x2d2028a.c) | `FUN_ram_02d2028a` | 功能未能确认；调用 FUN\_ram\_02e393e4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d202cc](0x2d202cc.c) | `FUN_ram_02d202cc` | 功能未能确认；调用 FUN\_ram\_02d2028a、FUN\_ram\_02d2c606。 | 待确认 | — |
| [0x2d202f4](0x2d202f4.c) | `FUN_ram_02d202f4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02ddc66c。 | 待确认 | — |
| [0x2d205e8](0x2d205e8.c) | `FUN_ram_02d205e8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2071e](0x2d2071e.c) | `FUN_ram_02d2071e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d20840](0x2d20840.c) | `FUN_ram_02d20840` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d209b2](0x2d209b2.c) | `FUN_ram_02d209b2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d20a3c](0x2d20a3c.c) | `FUN_ram_02d20a3c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d20a9e](0x2d20a9e.c) | `FUN_ram_02d20a9e` | 功能未能确认；调用 FUN\_ram\_02d29aba。 | 待确认 | — |
| [0x2d20abe](0x2d20abe.c) | `FUN_ram_02d20abe` | 功能未能确认。 | 待确认 | — |
| [0x2d20acc](0x2d20acc.c) | `FUN_ram_02d20acc` | 功能未能确认；调用 FUN\_ram\_02d2b28e。 | 待确认 | — |
| [0x2d20af8](0x2d20af8.c) | `FUN_ram_02d20af8` | 功能未能确认；调用 FUN\_ram\_02d2b28e。 | 待确认 | — |
| [0x2d20b18](0x2d20b18.c) | `FUN_ram_02d20b18` | 功能未能确认；调用 FUN\_ram\_02d1aff2、FUN\_ram\_02d740a0。 | 待确认 | — |
| [0x2d20b5a](0x2d20b5a.c) | `FUN_ram_02d20b5a` | 功能未能确认；调用 FUN\_ram\_02d2c326、FUN\_ram\_02d2c378。 | 待确认 | — |
| [0x2d20b90](0x2d20b90.c) | `FUN_ram_02d20b90` | 功能未能确认；调用 FUN\_ram\_02d2c326。 | 待确认 | — |
| [0x2d20ba0](0x2d20ba0.c) | `FUN_ram_02d20ba0` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d20bce](0x2d20bce.c) | `FUN_ram_02d20bce` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d20bf6](0x2d20bf6.c) | `FUN_ram_02d20bf6` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d20ca2](0x2d20ca2.c) | `FUN_ram_02d20ca2` | 功能未能确认。 | 待确认 | — |
| [0x2d20cb2](0x2d20cb2.c) | `FUN_ram_02d20cb2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d2b4d2。 | 待确认 | — |
| [0x2d20d0c](0x2d20d0c.c) | `FUN_ram_02d20d0c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d740a0。 | 待确认 | — |
| [0x2d20de0](0x2d20de0.c) | `FUN_ram_02d20de0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d2b4d2。 | 待确认 | — |
| [0x2d20edc](0x2d20edc.c) | `FUN_ram_02d20edc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d20ef6](0x2d20ef6.c) | `FUN_ram_02d20ef6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d20f10](0x2d20f10.c) | `FUN_ram_02d20f10` | 功能未能确认。 | 待确认 | — |
| [0x2d20f1e](0x2d20f1e.c) | `FUN_ram_02d20f1e` | 功能未能确认。 | 待确认 | — |
| [0x2d20f2c](0x2d20f2c.c) | `FUN_ram_02d20f2c` | 功能未能确认。 | 待确认 | — |
| [0x2d20f38](0x2d20f38.c) | `FUN_ram_02d20f38` | 功能未能确认。 | 待确认 | — |
| [0x2d20f44](0x2d20f44.c) | `FUN_ram_02d20f44` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d28ab4。 | 待确认 | — |
| [0x2d212cc](0x2d212cc.c) | `FUN_ram_02d212cc` | 功能未能确认；调用 FUN\_ram\_02e34840、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d212f8](0x2d212f8.c) | `FUN_ram_02d212f8` | 功能未能确认；通过 iVar1 + 0x590 处的函数指针间接调用。 | 待确认 | — |
| [0x2d213ba](0x2d213ba.c) | `FUN_ram_02d213ba` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213c4](0x2d213c4.c) | `FUN_ram_02d213c4` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213ce](0x2d213ce.c) | `FUN_ram_02d213ce` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213d8](0x2d213d8.c) | `FUN_ram_02d213d8` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213e2](0x2d213e2.c) | `FUN_ram_02d213e2` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213ec](0x2d213ec.c) | `FUN_ram_02d213ec` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d213f6](0x2d213f6.c) | `FUN_ram_02d213f6` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d21400](0x2d21400.c) | `FUN_ram_02d21400` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d2140a](0x2d2140a.c) | `FUN_ram_02d2140a` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x2d21414](0x2d21414.c) | `FUN_ram_02d21414` | 功能未能确认；可见将 0xffffffc5 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d21456](0x2d21456.c) | `FUN_ram_02d21456` | 将 光盘接口 的 Initialize 请求转交 FUN\_ram\_02d4c2ee，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2148e](0x2d2148e.c) | `FUN_ram_02d2148e` | 将 光盘接口 的 Open 请求转交 FUN\_ram\_02d4bbf6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d214c2](0x2d214c2.c) | `FUN_ram_02d214c2` | 将 光盘接口 的 TrayOut 请求转交 FUN\_ram\_02d4c0bc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d214f2](0x2d214f2.c) | `FUN_ram_02d214f2` | 将 光盘接口 的 TrayIn 请求转交 FUN\_ram\_02d4c154，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21520](0x2d21520.c) | `FUN_ram_02d21520` | 将 光盘接口 的 DiscStandBy 请求转交 FUN\_ram\_02d4c1d8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2154e](0x2d2154e.c) | `FUN_ram_02d2154e` | 将 光盘接口 的 DiscResume 请求转交 FUN\_ram\_02d4c26a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2157c](0x2d2157c.c) | `FUN_ram_02d2157c` | 将 光盘接口 的 Close 请求转交 FUN\_ram\_02d4c016，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d215aa](0x2d215aa.c) | `FUN_ram_02d215aa` | 将 光盘接口 的 Finalize 请求转交 FUN\_ram\_02d4c330，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d215d6](0x2d215d6.c) | `FUN_ram_02d215d6` | 将 光盘接口 的 SetCPSInfo 请求转交 FUN\_ram\_02d4c38c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21604](0x2d21604.c) | `FUN_ram_02d21604` | 将 光盘接口 的 ReSetCPSInfo 请求转交 FUN\_ram\_02d4c3e8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21632](0x2d21632.c) | `FUN_ram_02d21632` | 将 光盘接口 的 DiscStop 请求转交 FUN\_ram\_02d4c43c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21660](0x2d21660.c) | `FUN_ram_02d21660` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d21696](0x2d21696.c) | `FUN_ram_02d21696` | 将 光盘接口 的 ChangeServoSpeed 请求转交 FUN\_ram\_02d4c4d8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d216c6](0x2d216c6.c) | `FUN_ram_02d216c6` | 将 光盘接口 的 GetCurSupportDiscType 请求转交 FUN\_ram\_02d4c554，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d216f6](0x2d216f6.c) | `FUN_ram_02d216f6` | 将 光盘接口 的 SetCurSupportDiscType 请求转交 FUN\_ram\_02d4c584，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21724](0x2d21724.c) | `FUN_ram_02d21724` | 将 光盘接口 的 DiscStartUp 请求转交 FUN\_ram\_02d4c5ba，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21750](0x2d21750.c) | `FUN_ram_02d21750` | 将 光盘接口 的 RegisterCallback 请求转交 FUN\_ram\_02d4bbe2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2177e](0x2d2177e.c) | `FUN_ram_02d2177e` | 将 光盘接口 的 GetDiDataStructure\_Handler 请求转交 FUN\_ram\_02d4c67a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d217d0](0x2d217d0.c) | `FUN_ram_02d217d0` | 将 光盘接口 的 GetDiscType\_Handler 请求转交 FUN\_ram\_02d4c6a6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21800](0x2d21800.c) | `FUN_ram_02d21800` | 将 光盘接口 的 GetDiHandle\_Handler 请求转交 FUN\_ram\_02d4c6c0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21830](0x2d21830.c) | `FUN_ram_02d21830` | 将 光盘接口 的 GetDiscState\_Handler 请求转交 FUN\_ram\_02d4c6dc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21860](0x2d21860.c) | `FUN_ram_02d21860` | 将 光盘接口 的 GetDiscInsideFlg\_Handler 请求转交 FUN\_ram\_02d4c6f4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21890](0x2d21890.c) | `FUN_ram_02d21890` | 将 光盘接口 的 DisableServoFillBuffer\_Handler 请求转交 FUN\_ram\_02d4c730，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d218bc](0x2d218bc.c) | `FUN_ram_02d218bc` | 将 DVD 播放 的 LoadVMGStruct 请求转交 FUN\_ram\_02d600c4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d218e8](0x2d218e8.c) | `FUN_ram_02d218e8` | 将 DVD 播放 的 Initialize 请求转交 FUN\_ram\_02d60152，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2192c](0x2d2192c.c) | `FUN_ram_02d2192c` | 将 DVD 播放 的 Finalize 请求转交 FUN\_ram\_02d60138，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21958](0x2d21958.c) | `FUN_ram_02d21958` | 将 DVD 播放 的 DiscInsert 请求转交 FUN\_ram\_02d60210，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21984](0x2d21984.c) | `FUN_ram_02d21984` | 将 DVD 播放 的 DiscEject 请求转交 FUN\_ram\_02d6021c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d219b0](0x2d219b0.c) | `FUN_ram_02d219b0` | 将 DVD 播放 的 CMD 请求转交 FUN\_ram\_02d6039a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d219e2](0x2d219e2.c) | `FUN_ram_02d219e2` | 将 DVD 播放 的 PowerOffResume 请求转交 FUN\_ram\_02d603a6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21a12](0x2d21a12.c) | `FUN_ram_02d21a12` | 将 DVD 播放 的 GetCmdPermission 请求转交 FUN\_ram\_02d6054a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21a44](0x2d21a44.c) | `FUN_ram_02d21a44` | 将 DVD 播放 的 Get\_TitleTotalNum 请求转交 FUN\_ram\_02d60228，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21a74](0x2d21a74.c) | `FUN_ram_02d21a74` | 将 DVD 播放 的 Get\_CurrentTitleNum 请求转交 FUN\_ram\_02d60234，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21aa4](0x2d21aa4.c) | `FUN_ram_02d21aa4` | 将 DVD 播放 的 Get\_ChapterTotalNum 请求转交 FUN\_ram\_02d60240，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21ad6](0x2d21ad6.c) | `FUN_ram_02d21ad6` | 将 DVD 播放 的 Get\_CurrentChapterNum 请求转交 FUN\_ram\_02d6024c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21b06](0x2d21b06.c) | `FUN_ram_02d21b06` | 功能未能确认；调用 FUN\_ram\_02d6036a。 | 待确认 | — |
| [0x2d21b1a](0x2d21b1a.c) | `FUN_ram_02d21b1a` | 功能未能确认；调用 FUN\_ram\_02d60376。 | 待确认 | — |
| [0x2d21b2e](0x2d21b2e.c) | `FUN_ram_02d21b2e` | 将 DVD 播放 的 Get\_ChapterTotalTimeInCurrentTitle 请求转交 FUN\_ram\_02d60382，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21b60](0x2d21b60.c) | `FUN_ram_02d21b60` | 将 DVD 播放 的 Get\_CurrentChapterElapsedTime 请求转交 FUN\_ram\_02d6038e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21b90](0x2d21b90.c) | `FUN_ram_02d21b90` | 将 DVD 播放 的 Get\_AngleTotalNum 请求转交 FUN\_ram\_02d60258，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21bc0](0x2d21bc0.c) | `FUN_ram_02d21bc0` | 将 DVD 播放 的 Get\_CurrentAngleNum 请求转交 FUN\_ram\_02d60264，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21bf0](0x2d21bf0.c) | `FUN_ram_02d21bf0` | 将 DVD 播放 的 Get\_VideoStreamAttribute 请求转交 FUN\_ram\_02d60270，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21c20](0x2d21c20.c) | `FUN_ram_02d21c20` | 将 DVD 播放 的 Get\_AudioStreamTotalNum 请求转交 FUN\_ram\_02d602a6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21c50](0x2d21c50.c) | `FUN_ram_02d21c50` | 将 DVD 播放 的 Get\_CurrentAudioStreamNum 请求转交 FUN\_ram\_02d602b2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21c84](0x2d21c84.c) | `FUN_ram_02d21c84` | 将 DVD 播放 的 Get\_AudioStreamAttribute 请求转交 FUN\_ram\_02d602be，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21cb6](0x2d21cb6.c) | `FUN_ram_02d21cb6` | 将 DVD 播放 的 Get\_SubpictureStreamTotalNum 请求转交 FUN\_ram\_02d60312，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21ce6](0x2d21ce6.c) | `FUN_ram_02d21ce6` | 将 DVD 播放 的 Get\_CurrentSubpictureStreamNum 请求转交 FUN\_ram\_02d6031e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21d16](0x2d21d16.c) | `FUN_ram_02d21d16` | 将 DVD 播放 的 Get\_SubpictureStreamAttribute 请求转交 FUN\_ram\_02d6032a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21d48](0x2d21d48.c) | `FUN_ram_02d21d48` | 将 DVD 播放 的 Get\_SubpictureOnOffFlag 请求转交 FUN\_ram\_02d6035e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21d78](0x2d21d78.c) | `FUN_ram_02d21d78` | 将 DVD 播放 的 Set\_SubpictureOnOffFlag 请求转交 FUN\_ram\_02d60502，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21da6](0x2d21da6.c) | `FUN_ram_02d21da6` | 将 DVD 播放 的 Get\_MenuLanguageTotalNum 请求转交 FUN\_ram\_02d6042a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21dd6](0x2d21dd6.c) | `FUN_ram_02d21dd6` | 将 DVD 播放 的 Get\_CurrentMenuDescriptionLanguageNum 请求转交 FUN\_ram\_02d60436，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21e06](0x2d21e06.c) | `FUN_ram_02d21e06` | 将 DVD 播放 的 Get\_MenuLanguageAttribute 请求转交 FUN\_ram\_02d60442，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21e38](0x2d21e38.c) | `FUN_ram_02d21e38` | 将 DVD 播放 的 Get\_RepeatMode 请求转交 FUN\_ram\_02d603b2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21e68](0x2d21e68.c) | `FUN_ram_02d21e68` | 将 DVD 播放 的 Get\_RepeatABMode 请求转交 FUN\_ram\_02d603be，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21e98](0x2d21e98.c) | `FUN_ram_02d21e98` | 将 DVD 播放 的 Get\_PlaybackSpeed 请求转交 FUN\_ram\_02d603ca，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21ec8](0x2d21ec8.c) | `FUN_ram_02d21ec8` | 将 DVD 播放 的 Get\_PlaybackStatus 请求转交 FUN\_ram\_02d603d6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21ef8](0x2d21ef8.c) | `FUN_ram_02d21ef8` | 将 DVD 播放 的 Get\_Bitrate 请求转交 FUN\_ram\_02d603e2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21f28](0x2d21f28.c) | `FUN_ram_02d21f28` | 将 DVD 播放 的 Get\_CurrentTitlePlaybackType 请求转交 FUN\_ram\_02d603ee，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21f58](0x2d21f58.c) | `FUN_ram_02d21f58` | 将 DVD 播放 的 Get\_PlayerParentalLevel 请求转交 FUN\_ram\_02d603fa，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21f88](0x2d21f88.c) | `FUN_ram_02d21f88` | 将 DVD 播放 的 Get\_PowerOffResumeInfo 请求转交 FUN\_ram\_02d60406，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21fb8](0x2d21fb8.c) | `FUN_ram_02d21fb8` | 将 DVD 播放 的 Get\_HighLightStatus 请求转交 FUN\_ram\_02d60412，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d21fe8](0x2d21fe8.c) | `FUN_ram_02d21fe8` | 将 DVD 播放 的 Get\_MenuStatus 请求转交 FUN\_ram\_02d6041e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22018](0x2d22018.c) | `FUN_ram_02d22018` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d2204a](0x2d2204a.c) | `FUN_ram_02d2204a` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d2207c](0x2d2207c.c) | `FUN_ram_02d2207c` | 将 DVD 播放 的 Get\_TotalAudioChannel 请求转交 FUN\_ram\_02d60532，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d220ac](0x2d220ac.c) | `FUN_ram_02d220ac` | 将 DVD 播放 的 Get\_CurAudioChannel 请求转交 FUN\_ram\_02d6053e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d220dc](0x2d220dc.c) | `FUN_ram_02d220dc` | 将 DVD 播放 的 GetCurPlayBackVideoAttribute 请求转交 FUN\_ram\_02d60566，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22114](0x2d22114.c) | `FUN_ram_02d22114` | 将 DVD 播放 的 GetCurPlayBackBitRateKbps 请求转交 FUN\_ram\_02d6057e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22144](0x2d22144.c) | `FUN_ram_02d22144` | 将 DVD 播放 的 GetCurPlayBackVideoCodec 请求转交 FUN\_ram\_02d60572，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22174](0x2d22174.c) | `FUN_ram_02d22174` | 将 DVD 播放 的 GetCurPlayBackDiscType 请求转交 FUN\_ram\_02d6058a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d221a4](0x2d221a4.c) | `FUN_ram_02d221a4` | 将 DVD 播放 的 Set\_MenuDescriptionLanguageCode 请求转交 FUN\_ram\_02d60466，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d221d2](0x2d221d2.c) | `FUN_ram_02d221d2` | 将 DVD 播放 的 Set\_PlayAudioMixingModeForKaraoke 请求转交 FUN\_ram\_02d60472，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22200](0x2d22200.c) | `FUN_ram_02d22200` | 将 DVD 播放 的 Set\_CountryCode 请求转交 FUN\_ram\_02d6047e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2222e](0x2d2222e.c) | `FUN_ram_02d2222e` | 将 DVD 播放 的 Set\_ParentalLevel 请求转交 FUN\_ram\_02d6048a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2225c](0x2d2225c.c) | `FUN_ram_02d2225c` | 将 DVD 播放 的 Set\_VideoAspectRatio 请求转交 FUN\_ram\_02d60496，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2228a](0x2d2228a.c) | `FUN_ram_02d2228a` | 将 DVD 播放 的 Set\_VideoDisplayMode 请求转交 FUN\_ram\_02d604a2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d222b8](0x2d222b8.c) | `FUN_ram_02d222b8` | 将 DVD 播放 的 Set\_PlayerConfigForAudio 请求转交 FUN\_ram\_02d604ae，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d222e6](0x2d222e6.c) | `FUN_ram_02d222e6` | 将 DVD 播放 的 Set\_InitialLanguageCodeForAudio 请求转交 FUN\_ram\_02d604ba，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22314](0x2d22314.c) | `FUN_ram_02d22314` | 将 DVD 播放 的 Set\_InitialLanguageCodeExtForAudio 请求转交 FUN\_ram\_02d604c6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22342](0x2d22342.c) | `FUN_ram_02d22342` | 将 DVD 播放 的 Set\_InitialLanguageCodeForSubPicture 请求转交 FUN\_ram\_02d604d2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22370](0x2d22370.c) | `FUN_ram_02d22370` | 将 DVD 播放 的 Set\_InitialLanguageCodeExtForSubPicture 请求转交 FUN\_ram\_02d604de，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2239e](0x2d2239e.c) | `FUN_ram_02d2239e` | 将 DVD 播放 的 Set\_PlayerRegionCode 请求转交 FUN\_ram\_02d604ea，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d223cc](0x2d223cc.c) | `FUN_ram_02d223cc` | 将 DVD 播放 的 SetValue\_InChangePML 请求转交 FUN\_ram\_02d604f6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d223fc](0x2d223fc.c) | `FUN_ram_02d223fc` | 将 DVD 播放 的 ResetRootDirectory 请求转交 FUN\_ram\_02d6050e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2242c](0x2d2242c.c) | `FUN_ram_02d2242c` | 将 DVD 播放 的 IsDiscEjectActive 请求转交 FUN\_ram\_02d60598，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22458](0x2d22458.c) | `FUN_ram_02d22458` | 将 DVD 播放 的 ResolutionNeedRsume 请求转交 FUN\_ram\_02d605a4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22484](0x2d22484.c) | `FUN_ram_02d22484` | 将 DVD 播放 的 SetTouchCoordinate 请求转交 FUN\_ram\_02d605b0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d224b8](0x2d224b8.c) | `FUN_ram_02d224b8` | 将 DVD 播放 的 Set\_UOPForcePermittedFlag\_Handler 请求转交 FUN\_ram\_02d606e4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d224e6](0x2d224e6.c) | `FUN_ram_02d224e6` | 将 DVD 播放 的 RegisterCCCallback\_Handler 请求转交 FUN\_ram\_02d606f0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22520](0x2d22520.c) | `FUN_ram_02d22520` | 将 DVD 播放 的 SetShuffleOnOff\_Handler 请求转交 FUN\_ram\_02d606fe，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22550](0x2d22550.c) | `FUN_ram_02d22550` | 将 DVD 播放 的 GetShuffleOnOff\_Handler 请求转交 FUN\_ram\_02d6070a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22580](0x2d22580.c) | `FUN_ram_02d22580` | 将 DVD 播放 的 GetTVFormat\_Handler 请求转交 FUN\_ram\_02d60716，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d225b0](0x2d225b0.c) | `FUN_ram_02d225b0` | 将 CD 音频 的 Initialize 请求转交 FUN\_ram\_02d7a892，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d225ee](0x2d225ee.c) | `FUN_ram_02d225ee` | 将 CD 音频 的 Finalize 请求转交 FUN\_ram\_02d7a89e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2261a](0x2d2261a.c) | `FUN_ram_02d2261a` | 将 CD 音频 的 DiscInsert 请求转交 FUN\_ram\_02d7a8b0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2264a](0x2d2264a.c) | `FUN_ram_02d2264a` | 将 CD 音频 的 DiscEject 请求转交 FUN\_ram\_02d7a8bc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22676](0x2d22676.c) | `FUN_ram_02d22676` | 将 CD 音频 的 CMD 请求转交 FUN\_ram\_02d7a8c8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d226a6](0x2d226a6.c) | `FUN_ram_02d226a6` | 将 CD 音频 的 Get\_TotalTrkNum 请求转交 FUN\_ram\_02d7a960，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d226d6](0x2d226d6.c) | `FUN_ram_02d226d6` | 将 CD 音频 的 Get\_LastTrklNum 请求转交 FUN\_ram\_02d7a96c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22706](0x2d22706.c) | `FUN_ram_02d22706` | 将 CD 音频 的 Get\_CurrentTrklNum 请求转交 FUN\_ram\_02d7a978，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22736](0x2d22736.c) | `FUN_ram_02d22736` | 功能未能确认；调用 FUN\_ram\_02d7a984。 | 待确认 | — |
| [0x2d2274a](0x2d2274a.c) | `FUN_ram_02d2274a` | 功能未能确认；调用 FUN\_ram\_02d7a990。 | 待确认 | — |
| [0x2d22762](0x2d22762.c) | `FUN_ram_02d22762` | 将 CD 音频 的 Get\_DiscTotalTime 请求转交 FUN\_ram\_02d7a99c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22792](0x2d22792.c) | `FUN_ram_02d22792` | 将 CD 音频 的 Get\_DiscElapsedTime 请求转交 FUN\_ram\_02d7a9a8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d227c2](0x2d227c2.c) | `FUN_ram_02d227c2` | 将 CD 音频 的 Get\_RepeatMode 请求转交 FUN\_ram\_02d7a9c2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d227f2](0x2d227f2.c) | `FUN_ram_02d227f2` | 将 CD 音频 的 Get\_RepeatABMode 请求转交 FUN\_ram\_02d7a9ce，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22822](0x2d22822.c) | `FUN_ram_02d22822` | 将 CD 音频 的 Get\_PlaybackSpeed 请求转交 FUN\_ram\_02d7a9da，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22852](0x2d22852.c) | `FUN_ram_02d22852` | 将 CD 音频 的 Get\_PlaybackStatus 请求转交 FUN\_ram\_02d7a9f4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22882](0x2d22882.c) | `FUN_ram_02d22882` | 将 CD 音频 的 Set\_PlaybackMode 请求转交 FUN\_ram\_02d7aa00，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d228b0](0x2d228b0.c) | `FUN_ram_02d228b0` | 将 CD 音频 的 Get\_PlaybackMode 请求转交 FUN\_ram\_02d7aa0c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d228e0](0x2d228e0.c) | `FUN_ram_02d228e0` | 将 CD 音频 的 Get\_PowerOffResumeInfo 请求转交 FUN\_ram\_02d7aa18，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22910](0x2d22910.c) | `FUN_ram_02d22910` | 将 CD 音频 的 PowerOffResume 请求转交 FUN\_ram\_02d7aa24，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22944](0x2d22944.c) | `FUN_ram_02d22944` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d22976](0x2d22976.c) | `FUN_ram_02d22976` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d229a8](0x2d229a8.c) | `FUN_ram_02d229a8` | 将 CD 音频 的 GetTrkTextInfo 请求转交 FUN\_ram\_02d7aa48，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d229e6](0x2d229e6.c) | `FUN_ram_02d229e6` | 将 CD 音频 的 IsTextInfoExist 请求转交 FUN\_ram\_02d7aa54，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22a16](0x2d22a16.c) | `FUN_ram_02d22a16` | 将 CD 音频 的 AddTrack2ChkBxList 请求转交 FUN\_ram\_02d7aa60，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22a44](0x2d22a44.c) | `FUN_ram_02d22a44` | 将 CD 音频 的 RemoveTrackFromChkBxList 请求转交 FUN\_ram\_02d7aa6c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22a72](0x2d22a72.c) | `FUN_ram_02d22a72` | 将 CD 音频 的 IsTrackIsInChkBxList 请求转交 FUN\_ram\_02d7aa78，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22aa0](0x2d22aa0.c) | `FUN_ram_02d22aa0` | 将 CD 音频 的 IsChkBxListEmpty 请求转交 FUN\_ram\_02d7aa84，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22acc](0x2d22acc.c) | `FUN_ram_02d22acc` | 将 CD 音频 的 ResetChkBxList 请求转交 FUN\_ram\_02d7aa90，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22af8](0x2d22af8.c) | `FUN_ram_02d22af8` | 将 CD 音频 的 MarkPlay 请求转交 FUN\_ram\_02d7aa9c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22b24](0x2d22b24.c) | `FUN_ram_02d22b24` | 将 CD 音频 的 IsMarkPlayState 请求转交 FUN\_ram\_02d7aaa8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22b50](0x2d22b50.c) | `FUN_ram_02d22b50` | 将 CD 音频 的 StartRipping 请求转交 FUN\_ram\_02d7aab4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22b80](0x2d22b80.c) | `FUN_ram_02d22b80` | 将 CD 音频 的 RipCancel 请求转交 FUN\_ram\_02d7aae4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22bac](0x2d22bac.c) | `FUN_ram_02d22bac` | 将 CD 音频 的 IsRipActive 请求转交 FUN\_ram\_02d7aac0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22bd8](0x2d22bd8.c) | `FUN_ram_02d22bd8` | 将 CD 音频 的 GetRipProgress 请求转交 FUN\_ram\_02d7aafc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22c0c](0x2d22c0c.c) | `FUN_ram_02d22c0c` | 将 CD 音频 的 Rip\_GetRipSpeed 请求转交 FUN\_ram\_02d7aacc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22c3c](0x2d22c3c.c) | `FUN_ram_02d22c3c` | 将 CD 音频 的 Rip\_SetRipSpeed 请求转交 FUN\_ram\_02d7aad8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22c6a](0x2d22c6a.c) | `FUN_ram_02d22c6a` | 将 CD 音频 的 RipCancel\_DevRemove 请求转交 FUN\_ram\_02d7aaf0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22c96](0x2d22c96.c) | `FUN_ram_02d22c96` | 将 CD 音频 的 ResetRootDirectory 请求转交 FUN\_ram\_02d7ab08，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22cc6](0x2d22cc6.c) | `FUN_ram_02d22cc6` | 将 CD 音频 的 Get\_AudioCodec 请求转交 FUN\_ram\_02d7ab14，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22cf6](0x2d22cf6.c) | `FUN_ram_02d22cf6` | 将 VCD 播放 的 Initialize 请求转交 FUN\_ram\_02d6b0cc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22d3c](0x2d22d3c.c) | `FUN_ram_02d22d3c` | 将 VCD 播放 的 Finalize 请求转交 FUN\_ram\_02d6b0d8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22d70](0x2d22d70.c) | `FUN_ram_02d22d70` | 将 VCD 播放 的 DiscInsert 请求转交 FUN\_ram\_02d6b0e4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22da8](0x2d22da8.c) | `FUN_ram_02d22da8` | 将 VCD 播放 的 DiscEject 请求转交 FUN\_ram\_02d6b0f0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22ddc](0x2d22ddc.c) | `FUN_ram_02d22ddc` | 将 VCD 播放 的 CMD 请求转交 FUN\_ram\_02d6b0fc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22e14](0x2d22e14.c) | `FUN_ram_02d22e14` | 将 VCD 播放 的 ResetRootDirectory 请求转交 FUN\_ram\_02d6b3d4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22e4c](0x2d22e4c.c) | `FUN_ram_02d22e4c` | 功能未能确认；调用 FUN\_ram\_02d6b180。 | 待确认 | — |
| [0x2d22e60](0x2d22e60.c) | `FUN_ram_02d22e60` | 功能未能确认；调用 FUN\_ram\_02d6b1a2。 | 待确认 | — |
| [0x2d22e74](0x2d22e74.c) | `FUN_ram_02d22e74` | 功能未能确认；调用 FUN\_ram\_02d6b1c4。 | 待确认 | — |
| [0x2d22e88](0x2d22e88.c) | `FUN_ram_02d22e88` | 功能未能确认；调用 FUN\_ram\_02d6b1d0。 | 待确认 | — |
| [0x2d22e9c](0x2d22e9c.c) | `FUN_ram_02d22e9c` | 将 VCD 播放 的 Get\_DiscTotalTime 请求转交 FUN\_ram\_02d6b1f2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22ed4](0x2d22ed4.c) | `FUN_ram_02d22ed4` | 将 VCD 播放 的 Get\_DiscElapsedTime 请求转交 FUN\_ram\_02d6b214，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22f0c](0x2d22f0c.c) | `FUN_ram_02d22f0c` | 将 VCD 播放 的 Get\_RepeatMode 请求转交 FUN\_ram\_02d6b236，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22f44](0x2d22f44.c) | `FUN_ram_02d22f44` | 将 VCD 播放 的 Get\_RepeatABMode 请求转交 FUN\_ram\_02d6b242，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22f7c](0x2d22f7c.c) | `FUN_ram_02d22f7c` | 将 VCD 播放 的 Get\_AudioChannel 请求转交 FUN\_ram\_02d6b2d6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22fb4](0x2d22fb4.c) | `FUN_ram_02d22fb4` | 将 VCD 播放 的 Get\_PlaybackSpeed 请求转交 FUN\_ram\_02d6b35e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d22fec](0x2d22fec.c) | `FUN_ram_02d22fec` | 将 VCD 播放 的 Get\_PlaybackStatus 请求转交 FUN\_ram\_02d6b380，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23024](0x2d23024.c) | `FUN_ram_02d23024` | 将 VCD 播放 的 Get\_PowerOffResumeInfo 请求转交 FUN\_ram\_02d6b398，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2305c](0x2d2305c.c) | `FUN_ram_02d2305c` | 将 VCD 播放 的 PowerOffResume 请求转交 FUN\_ram\_02d6b3a4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23098](0x2d23098.c) | `FUN_ram_02d23098` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d230d2](0x2d230d2.c) | `FUN_ram_02d230d2` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d2310c](0x2d2310c.c) | `FUN_ram_02d2310c` | 将 VCD 播放 的 Get\_DiscType 请求转交 FUN\_ram\_02d6b3c8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23144](0x2d23144.c) | `FUN_ram_02d23144` | 将 VCD 播放 的 GetCurPlayBackVideoAttribute 请求转交 FUN\_ram\_02d6b424，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23184](0x2d23184.c) | `FUN_ram_02d23184` | 将 VCD 播放 的 GetCurPlayBackVideoCodec 请求转交 FUN\_ram\_02d6b452，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d231bc](0x2d231bc.c) | `FUN_ram_02d231bc` | 将 VCD 播放 的 GetCurPlayBackBitRateKbps 请求转交 FUN\_ram\_02d6b474，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d231f4](0x2d231f4.c) | `FUN_ram_02d231f4` | 将 VCD 播放 的 Get\_RandMode 请求转交 FUN\_ram\_02d6b3e0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2322c](0x2d2322c.c) | `FUN_ram_02d2322c` | 将 VCD 播放 的 Set\_RandMode 请求转交 FUN\_ram\_02d6b402，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23262](0x2d23262.c) | `FUN_ram_02d23262` | 将 VCD 播放 的 Get\_AudioLanguage 请求转交 FUN\_ram\_02d6b292，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2329a](0x2d2329a.c) | `FUN_ram_02d2329a` | 将 VCD 播放 的 Get\_AudioTotalLanguage 请求转交 FUN\_ram\_02d6b2b4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d232d2](0x2d232d2.c) | `FUN_ram_02d232d2` | 将 VCD 播放 的 Get\_AudioTotalChannel 请求转交 FUN\_ram\_02d6b2f8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2330a](0x2d2330a.c) | `FUN_ram_02d2330a` | 将 VCD 播放 的 Get\_OgtCurrentNum 请求转交 FUN\_ram\_02d6b31a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23342](0x2d23342.c) | `FUN_ram_02d23342` | 将 VCD 播放 的 Get\_OgtTotalNum 请求转交 FUN\_ram\_02d6b33c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2337a](0x2d2337a.c) | `FUN_ram_02d2337a` | 将 VCD 播放 的 IS\_PBCMode 请求转交 FUN\_ram\_02d6b24e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d233b2](0x2d233b2.c) | `FUN_ram_02d233b2` | 将 VCD 播放 的 Get\_ListHeader 请求转交 FUN\_ram\_02d6b270，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d233ea](0x2d233ea.c) | `FUN_ram_02d233ea` | 将 VCD 播放 的 Get\_Menu\_Status 请求转交 FUN\_ram\_02d6b38c，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23422](0x2d23422.c) | `FUN_ram_02d23422` | 将 VCD 播放 的 IsDiscEjectActive 请求转交 FUN\_ram\_02d6b496，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23456](0x2d23456.c) | `FUN_ram_02d23456` | 将 DVD 录像 的 Initialize 请求转交 FUN\_ram\_02d6ecd8，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23494](0x2d23494.c) | `FUN_ram_02d23494` | 将 DVD 录像 的 Finalize 请求转交 FUN\_ram\_02d6ece4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d234c0](0x2d234c0.c) | `FUN_ram_02d234c0` | 将 DVD 录像 的 DiscInsert 请求转交 FUN\_ram\_02d6ecf0，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d234ec](0x2d234ec.c) | `FUN_ram_02d234ec` | 将 DVD 录像 的 DiscEject 请求转交 FUN\_ram\_02d6ecfc，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23518](0x2d23518.c) | `FUN_ram_02d23518` | 将 DVD 录像 的 CMD 请求转交 FUN\_ram\_02d6ed52，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2354a](0x2d2354a.c) | `FUN_ram_02d2354a` | 将 DVD 录像 的 Get\_TitleTotalNum 请求转交 FUN\_ram\_02d6ed08，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2357e](0x2d2357e.c) | `FUN_ram_02d2357e` | 将 DVD 录像 的 Get\_CurrentTitleNum 请求转交 FUN\_ram\_02d6ed5e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d235ae](0x2d235ae.c) | `FUN_ram_02d235ae` | 将 DVD 录像 的 Get\_ChapterTotalNum 请求转交 FUN\_ram\_02d6ed32，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d235e4](0x2d235e4.c) | `FUN_ram_02d235e4` | 将 DVD 录像 的 Get\_CurrentChapterNum 请求转交 FUN\_ram\_02d6ed6a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23614](0x2d23614.c) | `FUN_ram_02d23614` | 将 DVD 录像 的 Get\_CurrentTitleTotalTime 请求转交 FUN\_ram\_02d6eda6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23644](0x2d23644.c) | `FUN_ram_02d23644` | 将 DVD 录像 的 Get\_CurrentTitleElapsedTime 请求转交 FUN\_ram\_02d6edb2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23674](0x2d23674.c) | `FUN_ram_02d23674` | 将 DVD 录像 的 Get\_CurrentChapterTotalTimeInCurrentTitle 请求转交 FUN\_ram\_02d6edbe，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d236a4](0x2d236a4.c) | `FUN_ram_02d236a4` | 将 DVD 录像 的 Get\_CurrentChapterElapsedTime 请求转交 FUN\_ram\_02d6edca，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d236d4](0x2d236d4.c) | `FUN_ram_02d236d4` | 将 DVD 录像 的 Get\_TitleDuration 请求转交 FUN\_ram\_02d6ee56，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d2370c](0x2d2370c.c) | `FUN_ram_02d2370c` | 将 DVD 录像 的 Get\_TitleTXTInfo 请求转交 FUN\_ram\_02d6ee4a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23748](0x2d23748.c) | `FUN_ram_02d23748` | 将 DVD 录像 的 Get\_TitleRecordDate 请求转交 FUN\_ram\_02d6ee62，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23780](0x2d23780.c) | `FUN_ram_02d23780` | 将 DVD 录像 的 Get\_VideoStreamAttribute 请求转交 FUN\_ram\_02d6ed76，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d237b0](0x2d237b0.c) | `FUN_ram_02d237b0` | 将 DVD 录像 的 Get\_AudioStreamTotalNum 请求转交 FUN\_ram\_02d6ed82，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d237e0](0x2d237e0.c) | `FUN_ram_02d237e0` | 将 DVD 录像 的 Get\_CurrentAudioStreamNum 请求转交 FUN\_ram\_02d6ed8e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23810](0x2d23810.c) | `FUN_ram_02d23810` | 将 DVD 录像 的 Get\_AudioStreamAttribute 请求转交 FUN\_ram\_02d6ed9a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23842](0x2d23842.c) | `FUN_ram_02d23842` | 将 DVD 录像 的 Get\_RepeatMode 请求转交 FUN\_ram\_02d6edd6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23872](0x2d23872.c) | `FUN_ram_02d23872` | 将 DVD 录像 的 Get\_RepeatABMode 请求转交 FUN\_ram\_02d6ede2，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d238a2](0x2d238a2.c) | `FUN_ram_02d238a2` | 将 DVD 录像 的 Get\_PlaybackSpeed 请求转交 FUN\_ram\_02d6edee，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d238d2](0x2d238d2.c) | `FUN_ram_02d238d2` | 将 DVD 录像 的 Get\_PlaybackStatus 请求转交 FUN\_ram\_02d6edfa，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23902](0x2d23902.c) | `FUN_ram_02d23902` | 将 DVD 录像 的 Get\_Bitrate 请求转交 FUN\_ram\_02d6ee06，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23932](0x2d23932.c) | `FUN_ram_02d23932` | 将 DVD 录像 的 Get\_PGCMode 请求转交 FUN\_ram\_02d6ee24，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23962](0x2d23962.c) | `FUN_ram_02d23962` | 将 DVD 录像 的 Set\_VideoAspectRatio 请求转交 FUN\_ram\_02d6ee10，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23990](0x2d23990.c) | `FUN_ram_02d23990` | 将 DVD 录像 的 Set\_VideoDisplayMode 请求转交 FUN\_ram\_02d6ee1a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d239be](0x2d239be.c) | `FUN_ram_02d239be` | 将 DVD 录像 的 GetResumeInfo 请求转交 FUN\_ram\_02d6ee6e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d239ee](0x2d239ee.c) | `FUN_ram_02d239ee` | 将 DVD 录像 的 GetCurPlayBackVideoAttribute 请求转交 FUN\_ram\_02d6ee92，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23a26](0x2d23a26.c) | `FUN_ram_02d23a26` | 将 DVD 录像 的 GetCurPlayBackVideoCodec 请求转交 FUN\_ram\_02d6ee9e，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23a56](0x2d23a56.c) | `FUN_ram_02d23a56` | 将 DVD 录像 的 GetCurPlayBackBitRateKbps 请求转交 FUN\_ram\_02d6eeaa，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23a86](0x2d23a86.c) | `FUN_ram_02d23a86` | 将 DVD 录像 的 GetCurPlayBackDiscType 请求转交 FUN\_ram\_02d6eeb6，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23ab6](0x2d23ab6.c) | `FUN_ram_02d23ab6` | 将 DVD 录像 的 Resume 请求转交 FUN\_ram\_02d6ee7a，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23ae6](0x2d23ae6.c) | `FUN_ram_02d23ae6` | 将 DVD 录像 的 ResetRootDirectory 请求转交 FUN\_ram\_02d6ee86，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23b16](0x2d23b16.c) | `FUN_ram_02d23b16` | 将 DVD 录像 的 IsDiscEjectActive 请求转交 FUN\_ram\_02d6eec4，把结果写入请求块偏移 4。 | 已注释 | — |
| [0x2d23b46](0x2d23b46.c) | `FUN_ram_02d23b46` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d23bb4](0x2d23bb4.c) | `FUN_ram_02d23bb4` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d23c24](0x2d23c24.c) | `FUN_ram_02d23c24` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d23c94](0x2d23c94.c) | `FUN_ram_02d23c94` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d23d04](0x2d23d04.c) | `FUN_ram_02d23d04` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d23d74](0x2d23d74.c) | `FUN_ram_02d23d74` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d23e00](0x2d23e00.c) | `FUN_ram_02d23e00` | 功能未能确认；调用 FUN\_ram\_02e6a5da。 | 待确认 | — |
| [0x2d23ea6](0x2d23ea6.c) | `FUN_ram_02d23ea6` | 功能未能确认。 | 待确认 | — |
| [0x2d23ed4](0x2d23ed4.c) | `FUN_ram_02d23ed4` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x2d23fce](0x2d23fce.c) | `FUN_ram_02d23fce` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e61d92。 | 待确认 | — |
| [0x2d240de](0x2d240de.c) | `FUN_ram_02d240de` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x2d241dc](0x2d241dc.c) | `FUN_ram_02d241dc` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 2 处的操作。 | 待确认 | — |
| [0x2d24230](0x2d24230.c) | `FUN_ram_02d24230` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x2d242bc](0x2d242bc.c) | `FUN_ram_02d242bc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d242f8](0x2d242f8.c) | `FUN_ram_02d242f8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d24336](0x2d24336.c) | `FUN_ram_02d24336` | 功能未能确认；调用 FUN\_ram\_02d242bc、FUN\_ram\_02d242f8。 | 待确认 | — |
| [0x2d24372](0x2d24372.c) | `FUN_ram_02d24372` | 功能未能确认；调用 FUN\_ram\_02d1a7c6。 | 待确认 | — |
| [0x2d24430](0x2d24430.c) | `FUN_ram_02d24430` | 功能未能确认；调用 FUN\_ram\_02d19e24。 | 待确认 | — |
| [0x2d245bc](0x2d245bc.c) | `FUN_ram_02d245bc` | 功能未能确认；调用 FUN\_ram\_02d24430、FUN\_ram\_02d1c7a0。 | 待确认 | — |
| [0x2d24600](0x2d24600.c) | `FUN_ram_02d24600` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa0c 处的操作。 | 待确认 | — |
| [0x2d246b8](0x2d246b8.c) | `FUN_ram_02d246b8` | 功能未能确认；调用 FUN\_ram\_02d24600、FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2d246fc](0x2d246fc.c) | `FUN_ram_02d246fc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d2470e](0x2d2470e.c) | `FUN_ram_02d2470e` | 功能未能确认；可见将 0xf0000001 写入 iVar1 偏移 0x1e68 处的操作。 | 待确认 | — |
| [0x2d247a2](0x2d247a2.c) | `FUN_ram_02d247a2` | 功能未能确认；调用 FUN\_ram\_02d2470e、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d2480c](0x2d2480c.c) | `FUN_ram_02d2480c` | 功能未能确认；调用 FUN\_ram\_02d1aff2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d24846](0x2d24846.c) | `FUN_ram_02d24846` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d2498c](0x2d2498c.c) | `FUN_ram_02d2498c` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xa10 处的操作。 | 待确认 | — |
| [0x2d24a24](0x2d24a24.c) | `FUN_ram_02d24a24` | 功能未能确认；调用 FUN\_ram\_02d245bc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d24a88](0x2d24a88.c) | `FUN_ram_02d24a88` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2d24aa2](0x2d24aa2.c) | `FUN_ram_02d24aa2` | 功能未能确认；检查 local\_58 与掩码 0x80000000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d24b6e](0x2d24b6e.c) | `FUN_ram_02d24b6e` | 功能未能确认；可见将 0 写入 uVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d24bf8](0x2d24bf8.c) | `FUN_ram_02d24bf8` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2d24cd4](0x2d24cd4.c) | `FUN_ram_02d24cd4` | 功能未能确认；检查 uVar1 与掩码 0xfff 按位与的结果是否为零。 | 待确认 | — |
| [0x2d24da6](0x2d24da6.c) | `FUN_ram_02d24da6` | 功能未能确认；调用 FUN\_ram\_02d24846、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d24e8e](0x2d24e8e.c) | `FUN_ram_02d24e8e` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d24f00](0x2d24f00.c) | `FUN_ram_02d24f00` | 功能未能确认；检查条件 param\_1 &lt; 8。 | 待确认 | — |
| [0x2d24f2e](0x2d24f2e.c) | `FUN_ram_02d24f2e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d24fc2](0x2d24fc2.c) | `FUN_ram_02d24fc2` | 功能未能确认；检查条件 param\_3 &lt; 0x3d。 | 待确认 | — |
| [0x2d250c4](0x2d250c4.c) | `FUN_ram_02d250c4` | 功能未能确认；检查条件 param\_3 &lt; 0x3d。 | 待确认 | — |
| [0x2d251ce](0x2d251ce.c) | `FUN_ram_02d251ce` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x1428 处的操作。 | 待确认 | — |
| [0x2d258b4](0x2d258b4.c) | `FUN_ram_02d258b4` | 功能未能确认。 | 待确认 | — |
| [0x2d258c6](0x2d258c6.c) | `FUN_ram_02d258c6` | 功能未能确认。 | 待确认 | — |
| [0x2d258e2](0x2d258e2.c) | `FUN_ram_02d258e2` | 功能未能确认。 | 待确认 | — |
| [0x2d25900](0x2d25900.c) | `FUN_ram_02d25900` | 功能未能确认。 | 待确认 | — |
| [0x2d2591e](0x2d2591e.c) | `FUN_ram_02d2591e` | 功能未能确认。 | 待确认 | — |
| [0x2d25938](0x2d25938.c) | `FUN_ram_02d25938` | 功能未能确认。 | 待确认 | — |
| [0x2d25954](0x2d25954.c) | `FUN_ram_02d25954` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2d259b4](0x2d259b4.c) | `FUN_ram_02d259b4` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2d25a14](0x2d25a14.c) | `FUN_ram_02d25a14` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2d25a7c](0x2d25a7c.c) | `FUN_ram_02d25a7c` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2d25b0e](0x2d25b0e.c) | `FUN_ram_02d25b0e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25b74](0x2d25b74.c) | `FUN_ram_02d25b74` | 功能未能确认。 | 待确认 | — |
| [0x2d25b86](0x2d25b86.c) | `FUN_ram_02d25b86` | 功能未能确认。 | 待确认 | — |
| [0x2d25b98](0x2d25b98.c) | `FUN_ram_02d25b98` | 功能未能确认。 | 待确认 | — |
| [0x2d25baa](0x2d25baa.c) | `FUN_ram_02d25baa` | 功能未能确认。 | 待确认 | — |
| [0x2d25bdc](0x2d25bdc.c) | `FUN_ram_02d25bdc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25c1e](0x2d25c1e.c) | `FUN_ram_02d25c1e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25c62](0x2d25c62.c) | `FUN_ram_02d25c62` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25ca2](0x2d25ca2.c) | `FUN_ram_02d25ca2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25cc6](0x2d25cc6.c) | `FUN_ram_02d25cc6` | 功能未能确认。 | 待确认 | — |
| [0x2d25cf8](0x2d25cf8.c) | `FUN_ram_02d25cf8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25d1a](0x2d25d1a.c) | `FUN_ram_02d25d1a` | 功能未能确认。 | 待确认 | — |
| [0x2d25d34](0x2d25d34.c) | `FUN_ram_02d25d34` | 功能未能确认。 | 待确认 | — |
| [0x2d25d54](0x2d25d54.c) | `FUN_ram_02d25d54` | 功能未能确认。 | 待确认 | — |
| [0x2d25d74](0x2d25d74.c) | `FUN_ram_02d25d74` | 功能未能确认。 | 待确认 | — |
| [0x2d25d94](0x2d25d94.c) | `FUN_ram_02d25d94` | 功能未能确认。 | 待确认 | — |
| [0x2d25dac](0x2d25dac.c) | `FUN_ram_02d25dac` | 功能未能确认。 | 待确认 | — |
| [0x2d25dc6](0x2d25dc6.c) | `FUN_ram_02d25dc6` | 功能未能确认。 | 待确认 | — |
| [0x2d25de0](0x2d25de0.c) | `FUN_ram_02d25de0` | 功能未能确认。 | 待确认 | — |
| [0x2d25dfa](0x2d25dfa.c) | `FUN_ram_02d25dfa` | 功能未能确认。 | 待确认 | — |
| [0x2d25e14](0x2d25e14.c) | `FUN_ram_02d25e14` | 功能未能确认。 | 待确认 | — |
| [0x2d25e26](0x2d25e26.c) | `FUN_ram_02d25e26` | 功能未能确认。 | 待确认 | — |
| [0x2d25e38](0x2d25e38.c) | `FUN_ram_02d25e38` | 功能未能确认。 | 待确认 | — |
| [0x2d25e4a](0x2d25e4a.c) | `FUN_ram_02d25e4a` | 功能未能确认。 | 待确认 | — |
| [0x2d25e5c](0x2d25e5c.c) | `FUN_ram_02d25e5c` | 功能未能确认。 | 待确认 | — |
| [0x2d25e6e](0x2d25e6e.c) | `FUN_ram_02d25e6e` | 功能未能确认。 | 待确认 | — |
| [0x2d25e80](0x2d25e80.c) | `FUN_ram_02d25e80` | 功能未能确认。 | 待确认 | — |
| [0x2d25e98](0x2d25e98.c) | `FUN_ram_02d25e98` | 功能未能确认。 | 待确认 | — |
| [0x2d25ed4](0x2d25ed4.c) | `FUN_ram_02d25ed4` | 功能未能确认。 | 待确认 | — |
| [0x2d25efa](0x2d25efa.c) | `FUN_ram_02d25efa` | 功能未能确认。 | 待确认 | — |
| [0x2d25f4c](0x2d25f4c.c) | `FUN_ram_02d25f4c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d25f9a](0x2d25f9a.c) | `FUN_ram_02d25f9a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2600a](0x2d2600a.c) | `FUN_ram_02d2600a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2607c](0x2d2607c.c) | `FUN_ram_02d2607c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d260ee](0x2d260ee.c) | `FUN_ram_02d260ee` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26150](0x2d26150.c) | `FUN_ram_02d26150` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26194](0x2d26194.c) | `FUN_ram_02d26194` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d261d8](0x2d261d8.c) | `FUN_ram_02d261d8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26232](0x2d26232.c) | `FUN_ram_02d26232` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26272](0x2d26272.c) | `FUN_ram_02d26272` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d262b2](0x2d262b2.c) | `FUN_ram_02d262b2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d262f6](0x2d262f6.c) | `FUN_ram_02d262f6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2633a](0x2d2633a.c) | `FUN_ram_02d2633a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2638a](0x2d2638a.c) | `FUN_ram_02d2638a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d263e2](0x2d263e2.c) | `FUN_ram_02d263e2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2657a](0x2d2657a.c) | `FUN_ram_02d2657a` | 功能未能确认；可见将 0x800080 写入 iVar2 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2d265ea](0x2d265ea.c) | `FUN_ram_02d265ea` | 功能未能确认。 | 待确认 | — |
| [0x2d26622](0x2d26622.c) | `FUN_ram_02d26622` | 功能未能确认。 | 待确认 | — |
| [0x2d2669e](0x2d2669e.c) | `FUN_ram_02d2669e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2676c](0x2d2676c.c) | `FUN_ram_02d2676c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d267cc](0x2d267cc.c) | `FUN_ram_02d267cc` | 功能未能确认。 | 待确认 | — |
| [0x2d267de](0x2d267de.c) | `FUN_ram_02d267de` | 功能未能确认。 | 待确认 | — |
| [0x2d267f0](0x2d267f0.c) | `FUN_ram_02d267f0` | 功能未能确认。 | 待确认 | — |
| [0x2d26802](0x2d26802.c) | `FUN_ram_02d26802` | 功能未能确认。 | 待确认 | — |
| [0x2d26816](0x2d26816.c) | `FUN_ram_02d26816` | 功能未能确认。 | 待确认 | — |
| [0x2d26828](0x2d26828.c) | `FUN_ram_02d26828` | 功能未能确认。 | 待确认 | — |
| [0x2d2683a](0x2d2683a.c) | `FUN_ram_02d2683a` | 功能未能确认。 | 待确认 | — |
| [0x2d2684c](0x2d2684c.c) | `FUN_ram_02d2684c` | 功能未能确认。 | 待确认 | — |
| [0x2d2685e](0x2d2685e.c) | `FUN_ram_02d2685e` | 功能未能确认。 | 待确认 | — |
| [0x2d26870](0x2d26870.c) | `FUN_ram_02d26870` | 功能未能确认。 | 待确认 | — |
| [0x2d268b0](0x2d268b0.c) | `FUN_ram_02d268b0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d268f2](0x2d268f2.c) | `FUN_ram_02d268f2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26936](0x2d26936.c) | `FUN_ram_02d26936` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2697c](0x2d2697c.c) | `FUN_ram_02d2697c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d269be](0x2d269be.c) | `FUN_ram_02d269be` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26a02](0x2d26a02.c) | `FUN_ram_02d26a02` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26a46](0x2d26a46.c) | `FUN_ram_02d26a46` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26a8a](0x2d26a8a.c) | `FUN_ram_02d26a8a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26ace](0x2d26ace.c) | `FUN_ram_02d26ace` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26b70](0x2d26b70.c) | `FUN_ram_02d26b70` | 功能未能确认。 | 待确认 | — |
| [0x2d26b82](0x2d26b82.c) | `FUN_ram_02d26b82` | 功能未能确认。 | 待确认 | — |
| [0x2d26b92](0x2d26b92.c) | `FUN_ram_02d26b92` | 功能未能确认。 | 待确认 | — |
| [0x2d26bca](0x2d26bca.c) | `FUN_ram_02d26bca` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26c12](0x2d26c12.c) | `FUN_ram_02d26c12` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26c60](0x2d26c60.c) | `FUN_ram_02d26c60` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26c84](0x2d26c84.c) | `FUN_ram_02d26c84` | 功能未能确认。 | 待确认 | — |
| [0x2d26c96](0x2d26c96.c) | `FUN_ram_02d26c96` | 功能未能确认。 | 待确认 | — |
| [0x2d26ca8](0x2d26ca8.c) | `FUN_ram_02d26ca8` | 功能未能确认。 | 待确认 | — |
| [0x2d26cd8](0x2d26cd8.c) | `FUN_ram_02d26cd8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26d18](0x2d26d18.c) | `FUN_ram_02d26d18` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26d58](0x2d26d58.c) | `FUN_ram_02d26d58` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26d7c](0x2d26d7c.c) | `FUN_ram_02d26d7c` | 功能未能确认。 | 待确认 | — |
| [0x2d26d96](0x2d26d96.c) | `FUN_ram_02d26d96` | 功能未能确认。 | 待确认 | — |
| [0x2d26db0](0x2d26db0.c) | `FUN_ram_02d26db0` | 功能未能确认。 | 待确认 | — |
| [0x2d26dc2](0x2d26dc2.c) | `FUN_ram_02d26dc2` | 功能未能确认。 | 待确认 | — |
| [0x2d26dee](0x2d26dee.c) | `FUN_ram_02d26dee` | 功能未能确认。 | 待确认 | — |
| [0x2d26e44](0x2d26e44.c) | `FUN_ram_02d26e44` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26e90](0x2d26e90.c) | `FUN_ram_02d26e90` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26ede](0x2d26ede.c) | `FUN_ram_02d26ede` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d26fe2](0x2d26fe2.c) | `FUN_ram_02d26fe2` | 功能未能确认。 | 待确认 | — |
| [0x2d26ff2](0x2d26ff2.c) | `FUN_ram_02d26ff2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d27020](0x2d27020.c) | `FUN_ram_02d27020` | 功能未能确认。 | 待确认 | — |
| [0x2d27032](0x2d27032.c) | `FUN_ram_02d27032` | 功能未能确认。 | 待确认 | — |
| [0x2d27044](0x2d27044.c) | `FUN_ram_02d27044` | 功能未能确认。 | 待确认 | — |
| [0x2d27058](0x2d27058.c) | `FUN_ram_02d27058` | 功能未能确认。 | 待确认 | — |
| [0x2d27072](0x2d27072.c) | `FUN_ram_02d27072` | 功能未能确认。 | 待确认 | — |
| [0x2d2708a](0x2d2708a.c) | `FUN_ram_02d2708a` | 功能未能确认。 | 待确认 | — |
| [0x2d2709c](0x2d2709c.c) | `FUN_ram_02d2709c` | 功能未能确认。 | 待确认 | — |
| [0x2d270ae](0x2d270ae.c) | `FUN_ram_02d270ae` | 功能未能确认。 | 待确认 | — |
| [0x2d270c0](0x2d270c0.c) | `FUN_ram_02d270c0` | 功能未能确认。 | 待确认 | — |
| [0x2d270d2](0x2d270d2.c) | `FUN_ram_02d270d2` | 功能未能确认。 | 待确认 | — |
| [0x2d270e4](0x2d270e4.c) | `FUN_ram_02d270e4` | 功能未能确认。 | 待确认 | — |
| [0x2d270fc](0x2d270fc.c) | `FUN_ram_02d270fc` | 功能未能确认。 | 待确认 | — |
| [0x2d27134](0x2d27134.c) | `FUN_ram_02d27134` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27176](0x2d27176.c) | `FUN_ram_02d27176` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d271ba](0x2d271ba.c) | `FUN_ram_02d271ba` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d271fc](0x2d271fc.c) | `FUN_ram_02d271fc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27246](0x2d27246.c) | `FUN_ram_02d27246` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d272a8](0x2d272a8.c) | `FUN_ram_02d272a8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d272ec](0x2d272ec.c) | `FUN_ram_02d272ec` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27338](0x2d27338.c) | `FUN_ram_02d27338` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27378](0x2d27378.c) | `FUN_ram_02d27378` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d273b8](0x2d273b8.c) | `FUN_ram_02d273b8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d273fa](0x2d273fa.c) | `FUN_ram_02d273fa` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2743e](0x2d2743e.c) | `FUN_ram_02d2743e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27462](0x2d27462.c) | `FUN_ram_02d27462` | 功能未能确认。 | 待确认 | — |
| [0x2d27474](0x2d27474.c) | `FUN_ram_02d27474` | 功能未能确认。 | 待确认 | — |
| [0x2d27486](0x2d27486.c) | `FUN_ram_02d27486` | 功能未能确认。 | 待确认 | — |
| [0x2d274c4](0x2d274c4.c) | `FUN_ram_02d274c4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2751c](0x2d2751c.c) | `FUN_ram_02d2751c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d275c2](0x2d275c2.c) | `FUN_ram_02d275c2` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d27774](0x2d27774.c) | `FUN_ram_02d27774` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d2778e](0x2d2778e.c) | `FUN_ram_02d2778e` | 功能未能确认。 | 待确认 | — |
| [0x2d277ae](0x2d277ae.c) | `FUN_ram_02d277ae` | 功能未能确认。 | 待确认 | — |
| [0x2d277d6](0x2d277d6.c) | `FUN_ram_02d277d6` | 功能未能确认；调用 FUN\_ram\_02d2778e、FUN\_ram\_02d277ae。 | 待确认 | — |
| [0x2d27812](0x2d27812.c) | `FUN_ram_02d27812` | 功能未能确认；调用 FUN\_ram\_02d2778e。 | 待确认 | — |
| [0x2d27830](0x2d27830.c) | `FUN_ram_02d27830` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2787a](0x2d2787a.c) | `FUN_ram_02d2787a` | 功能未能确认；通过 iVar2 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x2d27902](0x2d27902.c) | `FUN_ram_02d27902` | 功能未能确认；调用 FUN\_ram\_02d27774。 | 待确认 | — |
| [0x2d27910](0x2d27910.c) | `FUN_ram_02d27910` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e39716。 | 待确认 | — |
| [0x2d27970](0x2d27970.c) | `FUN_ram_02d27970` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27a3a](0x2d27a3a.c) | `FUN_ram_02d27a3a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e38ede。 | 待确认 | — |
| [0x2d27ac0](0x2d27ac0.c) | `FUN_ram_02d27ac0` | 功能未能确认；调用 FUN\_ram\_02d1aff2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27b02](0x2d27b02.c) | `FUN_ram_02d27b02` | 功能未能确认；调用 FUN\_ram\_02e39688、FUN\_ram\_02e38aec。 | 待确认 | — |
| [0x2d27cca](0x2d27cca.c) | `FUN_ram_02d27cca` | 功能未能确认；调用 FUN\_ram\_02e393e4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27d14](0x2d27d14.c) | `FUN_ram_02d27d14` | 功能未能确认；调用 FUN\_ram\_02e393e4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d27d56](0x2d27d56.c) | `FUN_ram_02d27d56` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d27f20](0x2d27f20.c) | `FUN_ram_02d27f20` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d27fc4](0x2d27fc4.c) | `FUN_ram_02d27fc4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02ddc4a2。 | 待确认 | — |
| [0x2d28aa2](0x2d28aa2.c) | `FUN_ram_02d28aa2` | 功能未能确认。 | 待确认 | — |
| [0x2d28ab4](0x2d28ab4.c) | `FUN_ram_02d28ab4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d28b00](0x2d28b00.c) | `FUN_ram_02d28b00` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d28b30](0x2d28b30.c) | `FUN_ram_02d28b30` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d28b7c](0x2d28b7c.c) | `FUN_ram_02d28b7c` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d28b96](0x2d28b96.c) | `FUN_ram_02d28b96` | 功能未能确认；调用 FUN\_ram\_02d28b7c、FUN\_ram\_02d74008。 | 待确认 | — |
| [0x2d28cf4](0x2d28cf4.c) | `FUN_ram_02d28cf4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d28d7a](0x2d28d7a.c) | `FUN_ram_02d28d7a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d28b7c。 | 待确认 | — |
| [0x2d28de2](0x2d28de2.c) | `FUN_ram_02d28de2` | 功能未能确认；调用 FUN\_ram\_02d74008、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d28e78](0x2d28e78.c) | `FUN_ram_02d28e78` | 功能未能确认。 | 待确认 | — |
| [0x2d28e84](0x2d28e84.c) | `FUN_ram_02d28e84` | 功能未能确认。 | 待确认 | — |
| [0x2d28e9c](0x2d28e9c.c) | `FUN_ram_02d28e9c` | 功能未能确认；检查 uVar5 与掩码 0x3c4 按位与的结果是否为零。 | 待确认 | — |
| [0x2d28f6c](0x2d28f6c.c) | `FUN_ram_02d28f6c` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d29072](0x2d29072.c) | `FUN_ram_02d29072` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d290f6](0x2d290f6.c) | `FUN_ram_02d290f6` | 功能未能确认。 | 待确认 | — |
| [0x2d29102](0x2d29102.c) | `FUN_ram_02d29102` | 功能未能确认。 | 待确认 | — |
| [0x2d2910e](0x2d2910e.c) | `FUN_ram_02d2910e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d29168](0x2d29168.c) | `FUN_ram_02d29168` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d2947a](0x2d2947a.c) | `FUN_ram_02d2947a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d2949e](0x2d2949e.c) | `FUN_ram_02d2949e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d294c4](0x2d294c4.c) | `FUN_ram_02d294c4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2d29538](0x2d29538.c) | `FUN_ram_02d29538` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d29590](0x2d29590.c) | `FUN_ram_02d29590` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a29e。 | 待确认 | — |
| [0x2d295fa](0x2d295fa.c) | `FUN_ram_02d295fa` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d296c4](0x2d296c4.c) | `FUN_ram_02d296c4` | 功能未能确认；根据 param\_3 - 1U 分派处理分支。 | 待确认 | — |
| [0x2d2989c](0x2d2989c.c) | `FUN_ram_02d2989c` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d29986](0x2d29986.c) | `FUN_ram_02d29986` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d299d2](0x2d299d2.c) | `FUN_ram_02d299d2` | 功能未能确认；调用 FUN\_ram\_02d2c15c、FUN\_ram\_02d2c194。 | 待确认 | — |
| [0x2d29a42](0x2d29a42.c) | `FUN_ram_02d29a42` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d29a9e](0x2d29a9e.c) | `FUN_ram_02d29a9e` | 将调用转交给 FUN\_ram\_02d29a42，不传入参数。 | 已注释 | — |
| [0x2d29aaa](0x2d29aaa.c) | `FUN_ram_02d29aaa` | 功能未能确认；调用 FUN\_ram\_02d2c122。 | 待确认 | — |
| [0x2d29aba](0x2d29aba.c) | `FUN_ram_02d29aba` | 功能未能确认；调用 FUN\_ram\_02d2a0a0、FUN\_ram\_02d29aaa。 | 待确认 | — |
| [0x2d29ad2](0x2d29ad2.c) | `FUN_ram_02d29ad2` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d29b08](0x2d29b08.c) | `FUN_ram_02d29b08` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d29b22](0x2d29b22.c) | `FUN_ram_02d29b22` | 功能未能确认；调用 FUN\_ram\_02d2c29a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d29b9e](0x2d29b9e.c) | `FUN_ram_02d29b9e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d29bc4](0x2d29bc4.c) | `FUN_ram_02d29bc4` | 功能未能确认；通过 param\_1 + 0x60 处的函数指针间接调用。 | 待确认 | — |
| [0x2d29d1e](0x2d29d1e.c) | `FUN_ram_02d29d1e` | 功能未能确认；调用 FUN\_ram\_02d299d2、FUN\_ram\_02d28e78。 | 待确认 | — |
| [0x2d29dc0](0x2d29dc0.c) | `FUN_ram_02d29dc0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e44926。 | 待确认 | — |
| [0x2d29e08](0x2d29e08.c) | `FUN_ram_02d29e08` | 功能未能确认；根据 \*(undefined4 \*)(unaff\_gp + -0x2044c) 分派处理分支。 | 待确认 | — |
| [0x2d2a068](0x2d2a068.c) | `FUN_ram_02d2a068` | 功能未能确认。 | 待确认 | — |
| [0x2d2a0a0](0x2d2a0a0.c) | `FUN_ram_02d2a0a0` | 功能未能确认。 | 待确认 | — |
| [0x2d2a0ac](0x2d2a0ac.c) | `FUN_ram_02d2a0ac` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2d2a116](0x2d2a116.c) | `FUN_ram_02d2a116` | 功能未能确认；调用 FUN\_ram\_02d2a0ac、FUN\_ram\_02d2a068。 | 待确认 | — |
| [0x2d2a130](0x2d2a130.c) | `FUN_ram_02d2a130` | 功能未能确认。 | 待确认 | — |
| [0x2d2a13c](0x2d2a13c.c) | `FUN_ram_02d2a13c` | 功能未能确认；通过 unaff\_gp + -0x203f4 处的函数指针间接调用。 | 待确认 | — |
| [0x2d2a17c](0x2d2a17c.c) | `FUN_ram_02d2a17c` | 功能未能确认；调用 FUN\_ram\_02d29e08、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d2a1a8](0x2d2a1a8.c) | `FUN_ram_02d2a1a8` | 功能未能确认；调用 FUN\_ram\_02d2b87c、FUN\_ram\_02d2b778。 | 待确认 | — |
| [0x2d2a1f8](0x2d2a1f8.c) | `FUN_ram_02d2a1f8` | 功能未能确认；调用 FUN\_ram\_02d28e78、FUN\_ram\_02d2b6d8。 | 待确认 | — |
| [0x2d2a220](0x2d2a220.c) | `FUN_ram_02d2a220` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2a28a](0x2d2a28a.c) | `FUN_ram_02d2a28a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2a2f6](0x2d2a2f6.c) | `FUN_ram_02d2a2f6` | 功能未能确认；调用 FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2a504](0x2d2a504.c) | `FUN_ram_02d2a504` | 功能未能确认；调用 FUN\_ram\_02d28aa2、FUN\_ram\_02e44926。 | 待确认 | — |
| [0x2d2a544](0x2d2a544.c) | `FUN_ram_02d2a544` | 功能未能确认；调用 FUN\_ram\_02d28aa2、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d2a58e](0x2d2a58e.c) | `FUN_ram_02d2a58e` | 功能未能确认；调用 FUN\_ram\_02d28aa2、FUN\_ram\_02e44926。 | 待确认 | — |
| [0x2d2a638](0x2d2a638.c) | `FUN_ram_02d2a638` | 功能未能确认；通过 unaff\_gp + -0x29d0 处的函数指针间接调用。 | 待确认 | — |
| [0x2d2a6a0](0x2d2a6a0.c) | `FUN_ram_02d2a6a0` | 功能未能确认。 | 待确认 | — |
| [0x2d2a6b4](0x2d2a6b4.c) | `FUN_ram_02d2a6b4` | 功能未能确认。 | 待确认 | — |
| [0x2d2a6c0](0x2d2a6c0.c) | `FUN_ram_02d2a6c0` | 功能未能确认。 | 待确认 | — |
| [0x2d2a6cc](0x2d2a6cc.c) | `FUN_ram_02d2a6cc` | 功能未能确认；调用 FUN\_ram\_02d2a28a、FUN\_ram\_02d2bbd0。 | 待确认 | — |
| [0x2d2a6e2](0x2d2a6e2.c) | `FUN_ram_02d2a6e2` | 功能未能确认；调用 FUN\_ram\_02d2b720、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2a77a](0x2d2a77a.c) | `FUN_ram_02d2a77a` | 功能未能确认；调用 FUN\_ram\_02e443e2、FUN\_ram\_02d2bc62。 | 待确认 | — |
| [0x2d2a988](0x2d2a988.c) | `FUN_ram_02d2a988` | 功能未能确认。 | 待确认 | — |
| [0x2d2a994](0x2d2a994.c) | `FUN_ram_02d2a994` | 功能未能确认；调用 FUN\_ram\_02d2c29a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2aa2c](0x2d2aa2c.c) | `FUN_ram_02d2aa2c` | 功能未能确认；调用 FUN\_ram\_02d2bb5c、FUN\_ram\_02d2bb82。 | 待确认 | — |
| [0x2d2aa74](0x2d2aa74.c) | `FUN_ram_02d2aa74` | 功能未能确认；通过 unaff\_gp + -0x29d0 处的函数指针间接调用。 | 待确认 | — |
| [0x2d2aabe](0x2d2aabe.c) | `FUN_ram_02d2aabe` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02d2a504。 | 待确认 | — |
| [0x2d2ab74](0x2d2ab74.c) | `FUN_ram_02d2ab74` | 功能未能确认。 | 待确认 | — |
| [0x2d2abb6](0x2d2abb6.c) | `FUN_ram_02d2abb6` | 功能未能确认；调用 FUN\_ram\_02e3c8dc、FUN\_ram\_02e36480。 | 待确认 | — |
| [0x2d2b074](0x2d2b074.c) | `FUN_ram_02d2b074` | 功能未能确认；调用 FUN\_ram\_02d277d6。 | 待确认 | — |
| [0x2d2b192](0x2d2b192.c) | `FUN_ram_02d2b192` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d2b248](0x2d2b248.c) | `FUN_ram_02d2b248` | 功能未能确认；调用 FUN\_ram\_02d2cad2、FUN\_ram\_02d2c5b0。 | 待确认 | — |
| [0x2d2b27e](0x2d2b27e.c) | `FUN_ram_02d2b27e` | 功能未能确认；调用 FUN\_ram\_02d2cce6。 | 待确认 | — |
| [0x2d2b28e](0x2d2b28e.c) | `FUN_ram_02d2b28e` | 功能未能确认；调用 FUN\_ram\_02d2a0a0、FUN\_ram\_02d2cce6。 | 待确认 | — |
| [0x2d2b2ae](0x2d2b2ae.c) | `FUN_ram_02d2b2ae` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2b31a](0x2d2b31a.c) | `FUN_ram_02d2b31a` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2b372](0x2d2b372.c) | `FUN_ram_02d2b372` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2b3da](0x2d2b3da.c) | `FUN_ram_02d2b3da` | 功能未能确认；调用 FUN\_ram\_02e443e2、FUN\_ram\_02d28e78。 | 待确认 | — |
| [0x2d2b4b2](0x2d2b4b2.c) | `FUN_ram_02d2b4b2` | 功能未能确认。 | 待确认 | — |
| [0x2d2b4c6](0x2d2b4c6.c) | `FUN_ram_02d2b4c6` | 功能未能确认。 | 待确认 | — |
| [0x2d2b4d2](0x2d2b4d2.c) | `FUN_ram_02d2b4d2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2b6a4](0x2d2b6a4.c) | `FUN_ram_02d2b6a4` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2d2b6d8](0x2d2b6d8.c) | `FUN_ram_02d2b6d8` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2d2b720](0x2d2b720.c) | `FUN_ram_02d2b720` | 功能未能确认；检查 \_DAT\_ram\_9c00a808 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d2b758](0x2d2b758.c) | `FUN_ram_02d2b758` | 功能未能确认。 | 待确认 | — |
| [0x2d2b778](0x2d2b778.c) | `FUN_ram_02d2b778` | 功能未能确认。 | 待确认 | — |
| [0x2d2b794](0x2d2b794.c) | `FUN_ram_02d2b794` | 功能未能确认。 | 待确认 | — |
| [0x2d2b7b0](0x2d2b7b0.c) | `FUN_ram_02d2b7b0` | 功能未能确认。 | 待确认 | — |
| [0x2d2b7d6](0x2d2b7d6.c) | `FUN_ram_02d2b7d6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2b83c](0x2d2b83c.c) | `FUN_ram_02d2b83c` | 将 param\_1 写入 DAT\_ram\_9c010420。 | 已注释 | — |
| [0x2d2b84c](0x2d2b84c.c) | `FUN_ram_02d2b84c` | 将 param\_1 写入 DAT\_ram\_9c010424。 | 已注释 | — |
| [0x2d2b85c](0x2d2b85c.c) | `FUN_ram_02d2b85c` | 将 param\_1 写入 DAT\_ram\_9c01042c。 | 已注释 | — |
| [0x2d2b86c](0x2d2b86c.c) | `FUN_ram_02d2b86c` | 将 param\_1 写入 DAT\_ram\_9c010428。 | 已注释 | — |
| [0x2d2b87c](0x2d2b87c.c) | `FUN_ram_02d2b87c` | 功能未能确认；调用 FUN\_ram\_02d19c30。 | 待确认 | — |
| [0x2d2b8b2](0x2d2b8b2.c) | `FUN_ram_02d2b8b2` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d2b8dc](0x2d2b8dc.c) | `FUN_ram_02d2b8dc` | 功能未能确认。 | 待确认 | — |
| [0x2d2b914](0x2d2b914.c) | `FUN_ram_02d2b914` | 功能未能确认；根据 \*pbVar2 分派处理分支。 | 待确认 | — |
| [0x2d2b988](0x2d2b988.c) | `FUN_ram_02d2b988` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 待确认 | — |
| [0x2d2b9ae](0x2d2b9ae.c) | `FUN_ram_02d2b9ae` | 功能未能确认。 | 待确认 | — |
| [0x2d2ba3c](0x2d2ba3c.c) | `FUN_ram_02d2ba3c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2d2badc](0x2d2badc.c) | `FUN_ram_02d2badc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d2bb22](0x2d2bb22.c) | `FUN_ram_02d2bb22` | 功能未能确认；调用 FUN\_ram\_02d2badc。 | 待确认 | — |
| [0x2d2bb5c](0x2d2bb5c.c) | `FUN_ram_02d2bb5c` | 将 (uint)DAT\_ram\_9c0104e8 写入 \*param\_1。 | 已注释 | — |
| [0x2d2bb6e](0x2d2bb6e.c) | `FUN_ram_02d2bb6e` | 返回表达式 \_DAT\_ram\_9c0104f0 &gt;&gt; 2 &amp; 1 的值。 | 已注释 | — |
| [0x2d2bb82](0x2d2bb82.c) | `FUN_ram_02d2bb82` | 返回表达式 \_DAT\_ram\_9c010400 &gt;&gt; 1 &amp; 7 的值。 | 已注释 | — |
| [0x2d2bb96](0x2d2bb96.c) | `FUN_ram_02d2bb96` | 将 (uint)DAT\_ram\_9c010600 写入 \*param\_1。 | 已注释 | — |
| [0x2d2bba8](0x2d2bba8.c) | `FUN_ram_02d2bba8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2bbd0](0x2d2bbd0.c) | `FUN_ram_02d2bbd0` | 功能未能确认。 | 待确认 | — |
| [0x2d2bbf4](0x2d2bbf4.c) | `FUN_ram_02d2bbf4` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2d2bc62](0x2d2bc62.c) | `FUN_ram_02d2bc62` | 返回全局数据 DAT\_ram\_9c010494。 | 已注释 | — |
| [0x2d2bc72](0x2d2bc72.c) | `FUN_ram_02d2bc72` | 功能未能确认。 | 待确认 | — |
| [0x2d2bd5c](0x2d2bd5c.c) | `FUN_ram_02d2bd5c` | 功能未能确认。 | 待确认 | — |
| [0x2d2be4c](0x2d2be4c.c) | `FUN_ram_02d2be4c` | 功能未能确认。 | 待确认 | — |
| [0x2d2bf04](0x2d2bf04.c) | `FUN_ram_02d2bf04` | 功能未能确认。 | 待确认 | — |
| [0x2d2bfb4](0x2d2bfb4.c) | `FUN_ram_02d2bfb4` | 功能未能确认。 | 待确认 | — |
| [0x2d2c066](0x2d2c066.c) | `FUN_ram_02d2c066` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2c08e](0x2d2c08e.c) | `FUN_ram_02d2c08e` | 将 param\_1 写入 DAT\_ram\_9c010410。 | 已注释 | — |
| [0x2d2c09e](0x2d2c09e.c) | `FUN_ram_02d2c09e` | 将 param\_1 写入 DAT\_ram\_9c010430。 | 已注释 | — |
| [0x2d2c0ae](0x2d2c0ae.c) | `FUN_ram_02d2c0ae` | 功能未能确认。 | 待确认 | — |
| [0x2d2c0cc](0x2d2c0cc.c) | `FUN_ram_02d2c0cc` | 功能未能确认。 | 待确认 | — |
| [0x2d2c0e8](0x2d2c0e8.c) | `FUN_ram_02d2c0e8` | 功能未能确认。 | 待确认 | — |
| [0x2d2c106](0x2d2c106.c) | `FUN_ram_02d2c106` | 功能未能确认。 | 待确认 | — |
| [0x2d2c122](0x2d2c122.c) | `FUN_ram_02d2c122` | 功能未能确认。 | 待确认 | — |
| [0x2d2c140](0x2d2c140.c) | `FUN_ram_02d2c140` | 功能未能确认。 | 待确认 | — |
| [0x2d2c15c](0x2d2c15c.c) | `FUN_ram_02d2c15c` | 功能未能确认。 | 待确认 | — |
| [0x2d2c178](0x2d2c178.c) | `FUN_ram_02d2c178` | 功能未能确认。 | 待确认 | — |
| [0x2d2c194](0x2d2c194.c) | `FUN_ram_02d2c194` | 功能未能确认。 | 待确认 | — |
| [0x2d2c1b0](0x2d2c1b0.c) | `FUN_ram_02d2c1b0` | 功能未能确认。 | 待确认 | — |
| [0x2d2c1cc](0x2d2c1cc.c) | `FUN_ram_02d2c1cc` | 功能未能确认。 | 待确认 | — |
| [0x2d2c1e8](0x2d2c1e8.c) | `FUN_ram_02d2c1e8` | 功能未能确认。 | 待确认 | — |
| [0x2d2c206](0x2d2c206.c) | `FUN_ram_02d2c206` | 功能未能确认。 | 待确认 | — |
| [0x2d2c222](0x2d2c222.c) | `FUN_ram_02d2c222` | 功能未能确认。 | 待确认 | — |
| [0x2d2c23e](0x2d2c23e.c) | `FUN_ram_02d2c23e` | 功能未能确认；调用 FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d2c270](0x2d2c270.c) | `FUN_ram_02d2c270` | 将 \_DAT\_ram\_9c004ef4 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2d2c284](0x2d2c284.c) | `FUN_ram_02d2c284` | 将 \_DAT\_ram\_9c004ef6 &amp; 0x1fff 写入 \*param\_1。 | 已注释 | — |
| [0x2d2c29a](0x2d2c29a.c) | `FUN_ram_02d2c29a` | 功能未能确认。 | 待确认 | — |
| [0x2d2c2ba](0x2d2c2ba.c) | `FUN_ram_02d2c2ba` | 功能未能确认。 | 待确认 | — |
| [0x2d2c2d8](0x2d2c2d8.c) | `FUN_ram_02d2c2d8` | 将 \_DAT\_ram\_9c004ef8 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2d2c2ec](0x2d2c2ec.c) | `FUN_ram_02d2c2ec` | 功能未能确认。 | 待确认 | — |
| [0x2d2c304](0x2d2c304.c) | `FUN_ram_02d2c304` | 功能未能确认。 | 待确认 | — |
| [0x2d2c326](0x2d2c326.c) | `FUN_ram_02d2c326` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2c378](0x2d2c378.c) | `FUN_ram_02d2c378` | 功能未能确认；检查 uVar1 与掩码 0x7f 按位与的结果是否为零。 | 待确认 | — |
| [0x2d2c3ce](0x2d2c3ce.c) | `FUN_ram_02d2c3ce` | 功能未能确认。 | 待确认 | — |
| [0x2d2c476](0x2d2c476.c) | `FUN_ram_02d2c476` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d2c4d6](0x2d2c4d6.c) | `FUN_ram_02d2c4d6` | 功能未能确认。 | 待确认 | — |
| [0x2d2c4f4](0x2d2c4f4.c) | `FUN_ram_02d2c4f4` | 功能未能确认。 | 待确认 | — |
| [0x2d2c512](0x2d2c512.c) | `FUN_ram_02d2c512` | 功能未能确认。 | 待确认 | — |
| [0x2d2c530](0x2d2c530.c) | `FUN_ram_02d2c530` | 功能未能确认。 | 待确认 | — |
| [0x2d2c552](0x2d2c552.c) | `FUN_ram_02d2c552` | 功能未能确认；可见返回表达式 uVar2 / 6。 | 待确认 | — |
| [0x2d2c582](0x2d2c582.c) | `FUN_ram_02d2c582` | 功能未能确认；检查 uVar1 与掩码 0x661c 按位与的结果是否为零。 | 待确认 | — |
| [0x2d2c5b0](0x2d2c5b0.c) | `FUN_ram_02d2c5b0` | 功能未能确认。 | 待确认 | — |
| [0x2d2c606](0x2d2c606.c) | `FUN_ram_02d2c606` | 功能未能确认。 | 待确认 | — |
| [0x2d2c612](0x2d2c612.c) | `FUN_ram_02d2c612` | 功能未能确认。 | 待确认 | — |
| [0x2d2c61e](0x2d2c61e.c) | `FUN_ram_02d2c61e` | 功能未能确认；通过 unaff\_gp + -0x1e254 处的函数指针间接调用。 | 待确认 | — |
| [0x2d2c6f0](0x2d2c6f0.c) | `FUN_ram_02d2c6f0` | 功能未能确认。 | 待确认 | — |
| [0x2d2c746](0x2d2c746.c) | `FUN_ram_02d2c746` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2c270。 | 待确认 | — |
| [0x2d2c924](0x2d2c924.c) | `FUN_ram_02d2c924` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d2c94e](0x2d2c94e.c) | `FUN_ram_02d2c94e` | 功能未能确认。 | 待确认 | — |
| [0x2d2c966](0x2d2c966.c) | `FUN_ram_02d2c966` | 功能未能确认。 | 待确认 | — |
| [0x2d2c976](0x2d2c976.c) | `FUN_ram_02d2c976` | 功能未能确认。 | 待确认 | — |
| [0x2d2c980](0x2d2c980.c) | `FUN_ram_02d2c980` | 功能未能确认。 | 待确认 | — |
| [0x2d2c9a4](0x2d2c9a4.c) | `FUN_ram_02d2c9a4` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x2d2cac6](0x2d2cac6.c) | `FUN_ram_02d2cac6` | 功能未能确认。 | 待确认 | — |
| [0x2d2cad2](0x2d2cad2.c) | `FUN_ram_02d2cad2` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d2cafa](0x2d2cafa.c) | `FUN_ram_02d2cafa` | 功能未能确认；调用 FUN\_ram\_02d2c476、FUN\_ram\_02d2c4d6。 | 待确认 | — |
| [0x2d2cc0e](0x2d2cc0e.c) | `FUN_ram_02d2cc0e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2cce6](0x2d2cce6.c) | `FUN_ram_02d2cce6` | 功能未能确认。 | 待确认 | — |
| [0x2d2cd0a](0x2d2cd0a.c) | `FUN_ram_02d2cd0a` | 功能未能确认；调用 FUN\_ram\_02d1bb1a、FUN\_ram\_02d2c2ec。 | 待确认 | — |
| [0x2d2cd64](0x2d2cd64.c) | `FUN_ram_02d2cd64` | 功能未能确认。 | 待确认 | — |
| [0x2d2cd7a](0x2d2cd7a.c) | `FUN_ram_02d2cd7a` | 将调用转交给 FUN\_ram\_02d2cd64，不传入参数。 | 已注释 | — |
| [0x2d2cd86](0x2d2cd86.c) | `FUN_ram_02d2cd86` | 功能未能确认；检查条件 param\_1 != 0x24。 | 待确认 | — |
| [0x2d2ce5e](0x2d2ce5e.c) | `FUN_ram_02d2ce5e` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 待确认 | — |
| [0x2d2cf62](0x2d2cf62.c) | `FUN_ram_02d2cf62` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 待确认 | — |
| [0x2d2cff4](0x2d2cff4.c) | `FUN_ram_02d2cff4` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d2d006](0x2d2d006.c) | `FUN_ram_02d2d006` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2d0f6](0x2d2d0f6.c) | `FUN_ram_02d2d0f6` | 功能未能确认；调用 FUN\_ram\_02d2ed7a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2d2b4](0x2d2d2b4.c) | `FUN_ram_02d2d2b4` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02e6a5da。 | 待确认 | — |
| [0x2d2d51a](0x2d2d51a.c) | `FUN_ram_02d2d51a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d2d5ca](0x2d2d5ca.c) | `FUN_ram_02d2d5ca` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2d8e4](0x2d2d8e4.c) | `FUN_ram_02d2d8e4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d2df38](0x2d2df38.c) | `FUN_ram_02d2df38` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2d2e058](0x2d2e058.c) | `FUN_ram_02d2e058` | 功能未能确认；调用 FUN\_ram\_02e4818a、FUN\_ram\_02d2e36a。 | 待确认 | — |
| [0x2d2e082](0x2d2e082.c) | `FUN_ram_02d2e082` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x2d2e0b6](0x2d2e0b6.c) | `FUN_ram_02d2e0b6` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x2d2e0ea](0x2d2e0ea.c) | `FUN_ram_02d2e0ea` | 功能未能确认；调用 FUN\_ram\_02e48456、FUN\_ram\_02d2e4b4。 | 待确认 | — |
| [0x2d2e114](0x2d2e114.c) | `FUN_ram_02d2e114` | 功能未能确认；调用 FUN\_ram\_02e48498、FUN\_ram\_02d2e53e。 | 待确认 | — |
| [0x2d2e13e](0x2d2e13e.c) | `FUN_ram_02d2e13e` | 功能未能确认；调用 FUN\_ram\_02e48530、FUN\_ram\_02d2e446。 | 待确认 | — |
| [0x2d2e16c](0x2d2e16c.c) | `FUN_ram_02d2e16c` | 功能未能确认；调用 FUN\_ram\_02e48576、FUN\_ram\_02d2e5c6。 | 待确认 | — |
| [0x2d2e196](0x2d2e196.c) | `FUN_ram_02d2e196` | 功能未能确认；调用 FUN\_ram\_02d2e736、FUN\_ram\_02e485b8。 | 待确认 | — |
| [0x2d2e1b8](0x2d2e1b8.c) | `FUN_ram_02d2e1b8` | 功能未能确认；调用 FUN\_ram\_02d1a5dc、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e22c](0x2d2e22c.c) | `FUN_ram_02d2e22c` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02e6a5da。 | 待确认 | — |
| [0x2d2e2fc](0x2d2e2fc.c) | `FUN_ram_02d2e2fc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d2e36a](0x2d2e36a.c) | `FUN_ram_02d2e36a` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e3d8](0x2d2e3d8.c) | `FUN_ram_02d2e3d8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d2e446](0x2d2e446.c) | `FUN_ram_02d2e446` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e4b4](0x2d2e4b4.c) | `FUN_ram_02d2e4b4` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e53e](0x2d2e53e.c) | `FUN_ram_02d2e53e` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e5c6](0x2d2e5c6.c) | `FUN_ram_02d2e5c6` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e634](0x2d2e634.c) | `FUN_ram_02d2e634` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e6bc](0x2d2e6bc.c) | `FUN_ram_02d2e6bc` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d2e736](0x2d2e736.c) | `FUN_ram_02d2e736` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d2e7cc](0x2d2e7cc.c) | `FUN_ram_02d2e7cc` | 功能未能确认；检查条件 param\_1 == 1000。 | 待确认 | — |
| [0x2d2e832](0x2d2e832.c) | `FUN_ram_02d2e832` | 功能未能确认；检查条件 param\_7 == 1。 | 待确认 | — |
| [0x2d2e91a](0x2d2e91a.c) | `FUN_ram_02d2e91a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d2e962](0x2d2e962.c) | `FUN_ram_02d2e962` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d2ea0e](0x2d2ea0e.c) | `FUN_ram_02d2ea0e` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d2ea8c](0x2d2ea8c.c) | `FUN_ram_02d2ea8c` | 功能未能确认。 | 待确认 | — |
| [0x2d2eaf0](0x2d2eaf0.c) | `FUN_ram_02d2eaf0` | 功能未能确认。 | 待确认 | — |
| [0x2d2eb80](0x2d2eb80.c) | `FUN_ram_02d2eb80` | 功能未能确认；调用 FUN\_ram\_02d370f6、FUN\_ram\_02d31884。 | 待确认 | — |
| [0x2d2ebc0](0x2d2ebc0.c) | `FUN_ram_02d2ebc0` | 功能未能确认；可见将 0x4000 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2d2ed7a](0x2d2ed7a.c) | `FUN_ram_02d2ed7a` | 功能未能确认；调用 FUN\_ram\_02d2eb80、FUN\_ram\_02e6a0cc。 | 待确认 | — |
| [0x2d2ee06](0x2d2ee06.c) | `FUN_ram_02d2ee06` | 功能未能确认；检查条件 param\_2 != 5000。 | 待确认 | — |
| [0x2d2ee8a](0x2d2ee8a.c) | `FUN_ram_02d2ee8a` | 功能未能确认；调用 FUN\_ram\_02d34d38。 | 待确认 | — |
| [0x2d2f054](0x2d2f054.c) | `FUN_ram_02d2f054` | 功能未能确认；检查条件 param\_1\[0x1b\] == 0x803。 | 待确认 | — |
| [0x2d307ec](0x2d307ec.c) | `FUN_ram_02d307ec` | 功能未能确认；调用 FUN\_ram\_02d2ee06、FUN\_ram\_02d2f054。 | 待确认 | — |
| [0x2d30846](0x2d30846.c) | `FUN_ram_02d30846` | 功能未能确认；可见将 0x4000 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2d30e00](0x2d30e00.c) | `FUN_ram_02d30e00` | 将调用转交给 FUN\_ram\_02e6a23e，不传入参数。 | 已注释 | — |
| [0x2d30e0c](0x2d30e0c.c) | `FUN_ram_02d30e0c` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d30ea0](0x2d30ea0.c) | `FUN_ram_02d30ea0` | 将 0 写入 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2d30eac](0x2d30eac.c) | `FUN_ram_02d30eac` | 将调用转交给 FUN\_ram\_02d30e0c，不传入参数。 | 已注释 | — |
| [0x2d30eba](0x2d30eba.c) | `FUN_ram_02d30eba` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x2d31100](0x2d31100.c) | `FUN_ram_02d31100` | 功能未能确认；调用 FUN\_ram\_02e6c066、FUN\_ram\_02d30eac。 | 待确认 | — |
| [0x2d31168](0x2d31168.c) | `FUN_ram_02d31168` | 功能未能确认；调用 FUN\_ram\_02e6aab0、FUN\_ram\_02e6a352。 | 待确认 | — |
| [0x2d31198](0x2d31198.c) | `FUN_ram_02d31198` | 功能未能确认；检查条件 param\_1 == 16000。 | 待确认 | — |
| [0x2d311fc](0x2d311fc.c) | `FUN_ram_02d311fc` | 功能未能确认；调用 FUN\_ram\_02e6c066。 | 待确认 | — |
| [0x2d31522](0x2d31522.c) | `FUN_ram_02d31522` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d31572](0x2d31572.c) | `FUN_ram_02d31572` | 功能未能确认。 | 待确认 | — |
| [0x2d3159a](0x2d3159a.c) | `FUN_ram_02d3159a` | 功能未能确认。 | 待确认 | — |
| [0x2d315bc](0x2d315bc.c) | `FUN_ram_02d315bc` | 功能未能确认；检查条件 param\_6 == 1。 | 待确认 | — |
| [0x2d316ac](0x2d316ac.c) | `FUN_ram_02d316ac` | 功能未能确认。 | 待确认 | — |
| [0x2d316e2](0x2d316e2.c) | `FUN_ram_02d316e2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d31752](0x2d31752.c) | `FUN_ram_02d31752` | 功能未能确认。 | 待确认 | — |
| [0x2d31768](0x2d31768.c) | `FUN_ram_02d31768` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d31884](0x2d31884.c) | `FUN_ram_02d31884` | 功能未能确认；调用 FUN\_ram\_02d3527c、FUN\_ram\_02d3159a。 | 待确认 | — |
| [0x2d318a6](0x2d318a6.c) | `FUN_ram_02d318a6` | 功能未能确认；检查条件 param\_5 != 1。 | 待确认 | — |
| [0x2d31944](0x2d31944.c) | `FUN_ram_02d31944` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x39 处的操作。 | 待确认 | — |
| [0x2d34422](0x2d34422.c) | `FUN_ram_02d34422` | 功能未能确认；检查条件 param\_2 == 0xfcf。 | 待确认 | — |
| [0x2d346ec](0x2d346ec.c) | `FUN_ram_02d346ec` | 功能未能确认；调用 FUN\_ram\_02d3527c、FUN\_ram\_02d3159a。 | 待确认 | — |
| [0x2d34786](0x2d34786.c) | `FUN_ram_02d34786` | 功能未能确认。 | 待确认 | — |
| [0x2d347c2](0x2d347c2.c) | `FUN_ram_02d347c2` | 功能未能确认；检查条件 param\_2 == 0xff。 | 待确认 | — |
| [0x2d3484e](0x2d3484e.c) | `FUN_ram_02d3484e` | 功能未能确认；调用 FUN\_ram\_02d347c2。 | 待确认 | — |
| [0x2d3488c](0x2d3488c.c) | `FUN_ram_02d3488c` | 功能未能确认。 | 待确认 | — |
| [0x2d348ba](0x2d348ba.c) | `FUN_ram_02d348ba` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d348ee](0x2d348ee.c) | `FUN_ram_02d348ee` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d3492e](0x2d3492e.c) | `FUN_ram_02d3492e` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2d34952](0x2d34952.c) | `FUN_ram_02d34952` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2d34994](0x2d34994.c) | `FUN_ram_02d34994` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d34a06](0x2d34a06.c) | `FUN_ram_02d34a06` | 功能未能确认；检查条件 param\_3 &lt; 2。 | 待确认 | — |
| [0x2d34a72](0x2d34a72.c) | `FUN_ram_02d34a72` | 功能未能确认；调用 FUN\_ram\_02d31168。 | 待确认 | — |
| [0x2d34b04](0x2d34b04.c) | `FUN_ram_02d34b04` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02e6c066。 | 待确认 | — |
| [0x2d34b46](0x2d34b46.c) | `FUN_ram_02d34b46` | 功能未能确认；调用 FUN\_ram\_02d347c2。 | 待确认 | — |
| [0x2d34c52](0x2d34c52.c) | `FUN_ram_02d34c52` | 功能未能确认。 | 待确认 | — |
| [0x2d34caa](0x2d34caa.c) | `FUN_ram_02d34caa` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d34cde](0x2d34cde.c) | `FUN_ram_02d34cde` | 功能未能确认。 | 待确认 | — |
| [0x2d34d38](0x2d34d38.c) | `FUN_ram_02d34d38` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d34dbe](0x2d34dbe.c) | `FUN_ram_02d34dbe` | 功能未能确认；检查 param\_1 与掩码 0x7fff 按位与的结果是否为零。 | 待确认 | — |
| [0x2d34e10](0x2d34e10.c) | `FUN_ram_02d34e10` | 功能未能确认。 | 待确认 | — |
| [0x2d34e9a](0x2d34e9a.c) | `FUN_ram_02d34e9a` | 功能未能确认；可见返回表达式 iVar1 \* 4。 | 待确认 | — |
| [0x2d34f4a](0x2d34f4a.c) | `FUN_ram_02d34f4a` | 功能未能确认；调用 FUN\_ram\_02d4035c。 | 待确认 | — |
| [0x2d3527c](0x2d3527c.c) | `FUN_ram_02d3527c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d352bc](0x2d352bc.c) | `FUN_ram_02d352bc` | 功能未能确认。 | 待确认 | — |
| [0x2d353b8](0x2d353b8.c) | `FUN_ram_02d353b8` | 功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d35450](0x2d35450.c) | `FUN_ram_02d35450` | 功能未能确认；检查条件 param\_4 == 2。 | 待确认 | — |
| [0x2d35664](0x2d35664.c) | `FUN_ram_02d35664` | 功能未能确认；调用 FUN\_ram\_02d31168。 | 待确认 | — |
| [0x2d3585c](0x2d3585c.c) | `FUN_ram_02d3585c` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d35aae](0x2d35aae.c) | `FUN_ram_02d35aae` | 功能未能确认；调用 FUN\_ram\_02d353b8。 | 待确认 | — |
| [0x2d35e08](0x2d35e08.c) | `FUN_ram_02d35e08` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d34e9a。 | 待确认 | — |
| [0x2d35f5e](0x2d35f5e.c) | `FUN_ram_02d35f5e` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2d3611a](0x2d3611a.c) | `FUN_ram_02d3611a` | 功能未能确认；检查条件 param\_13 == 0。 | 待确认 | — |
| [0x2d363a2](0x2d363a2.c) | `FUN_ram_02d363a2` | 功能未能确认；检查条件 param\_13 == 0。 | 待确认 | — |
| [0x2d366fe](0x2d366fe.c) | `FUN_ram_02d366fe` | 功能未能确认；调用 FUN\_ram\_02d34994。 | 待确认 | — |
| [0x2d367b6](0x2d367b6.c) | `FUN_ram_02d367b6` | 功能未能确认；调用 FUN\_ram\_02d34994。 | 待确认 | — |
| [0x2d36872](0x2d36872.c) | `FUN_ram_02d36872` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d3693a](0x2d3693a.c) | `FUN_ram_02d3693a` | 功能未能确认；检查条件 param\_17 == 0。 | 待确认 | — |
| [0x2d370f6](0x2d370f6.c) | `FUN_ram_02d370f6` | 功能未能确认。 | 待确认 | — |
| [0x2d37106](0x2d37106.c) | `FUN_ram_02d37106` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x43b0 处的操作。 | 待确认 | — |
| [0x2d371dc](0x2d371dc.c) | `FUN_ram_02d371dc` | 功能未能确认；可见将 0x4000 写入 param\_1 偏移 0x10e3 处的操作。 | 待确认 | — |
| [0x2d37d6c](0x2d37d6c.c) | `FUN_ram_02d37d6c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d38074](0x2d38074.c) | `FUN_ram_02d38074` | 功能未能确认。 | 待确认 | — |
| [0x2d380a0](0x2d380a0.c) | `FUN_ram_02d380a0` | 功能未能确认；检查条件 param\_5 != 0x78。 | 待确认 | — |
| [0x2d383dc](0x2d383dc.c) | `FUN_ram_02d383dc` | 功能未能确认。 | 待确认 | — |
| [0x2d383fe](0x2d383fe.c) | `FUN_ram_02d383fe` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d38420](0x2d38420.c) | `FUN_ram_02d38420` | 功能未能确认；调用 FUN\_ram\_02d383dc。 | 待确认 | — |
| [0x2d38586](0x2d38586.c) | `FUN_ram_02d38586` | 功能未能确认；调用 FUN\_ram\_02d39948。 | 待确认 | — |
| [0x2d386d2](0x2d386d2.c) | `FUN_ram_02d386d2` | 功能未能确认。 | 待确认 | — |
| [0x2d3874a](0x2d3874a.c) | `FUN_ram_02d3874a` | 功能未能确认。 | 待确认 | — |
| [0x2d38800](0x2d38800.c) | `FUN_ram_02d38800` | 功能未能确认；检查条件 param\_9 == 0。 | 待确认 | — |
| [0x2d38d80](0x2d38d80.c) | `FUN_ram_02d38d80` | 功能未能确认；调用 FUN\_ram\_02d31168。 | 待确认 | — |
| [0x2d38f4c](0x2d38f4c.c) | `FUN_ram_02d38f4c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1200 处的操作。 | 待确认 | — |
| [0x2d38fce](0x2d38fce.c) | `FUN_ram_02d38fce` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x13e4 处的操作。 | 待确认 | — |
| [0x2d39008](0x2d39008.c) | `FUN_ram_02d39008` | 功能未能确认；调用 FUN\_ram\_02d399e8。 | 待确认 | — |
| [0x2d390e2](0x2d390e2.c) | `FUN_ram_02d390e2` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x11b8 处的操作。 | 待确认 | — |
| [0x2d3969e](0x2d3969e.c) | `FUN_ram_02d3969e` | 功能未能确认。 | 待确认 | — |
| [0x2d39784](0x2d39784.c) | `FUN_ram_02d39784` | 功能未能确认。 | 待确认 | — |
| [0x2d39948](0x2d39948.c) | `FUN_ram_02d39948` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d39980](0x2d39980.c) | `FUN_ram_02d39980` | 功能未能确认。 | 待确认 | — |
| [0x2d399e8](0x2d399e8.c) | `FUN_ram_02d399e8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x108 处的操作。 | 待确认 | — |
| [0x2d39c5c](0x2d39c5c.c) | `FUN_ram_02d39c5c` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d39d8a](0x2d39d8a.c) | `FUN_ram_02d39d8a` | 功能未能确认；调用 FUN\_ram\_02d10ba6、FUN\_ram\_02d44c08。 | 待确认 | — |
| [0x2d3a4c6](0x2d3a4c6.c) | `FUN_ram_02d3a4c6` | 功能未能确认；调用 FUN\_ram\_02d3a604。 | 待确认 | — |
| [0x2d3a604](0x2d3a604.c) | `FUN_ram_02d3a604` | 功能未能确认。 | 待确认 | — |
| [0x2d3a742](0x2d3a742.c) | `FUN_ram_02d3a742` | 将调用转交给 FUN\_ram\_02d3a604，不传入参数。 | 已注释 | — |
| [0x2d3a74e](0x2d3a74e.c) | `FUN_ram_02d3a74e` | 功能未能确认；调用 FUN\_ram\_02d34952、FUN\_ram\_02d31168。 | 待确认 | — |
| [0x2d3a7fc](0x2d3a7fc.c) | `FUN_ram_02d3a7fc` | 将调用转交给 FUN\_ram\_02d34952。 | 已注释 | — |
| [0x2d3a812](0x2d3a812.c) | `FUN_ram_02d3a812` | 功能未能确认。 | 待确认 | — |
| [0x2d3a8c8](0x2d3a8c8.c) | `FUN_ram_02d3a8c8` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3a908](0x2d3a908.c) | `FUN_ram_02d3a908` | 功能未能确认；调用 FUN\_ram\_02d44ef4。 | 待确认 | — |
| [0x2d3aa8c](0x2d3aa8c.c) | `FUN_ram_02d3aa8c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d3ab2c](0x2d3ab2c.c) | `FUN_ram_02d3ab2c` | 功能未能确认；可见将 0xc 写入 param\_1 偏移 0x11b4 处的操作。 | 待确认 | — |
| [0x2d3aba0](0x2d3aba0.c) | `FUN_ram_02d3aba0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1238 处的操作。 | 待确认 | — |
| [0x2d3b3b2](0x2d3b3b2.c) | `FUN_ram_02d3b3b2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x129a 处的操作。 | 待确认 | — |
| [0x2d3b660](0x2d3b660.c) | `FUN_ram_02d3b660` | 功能未能确认。 | 待确认 | — |
| [0x2d3b708](0x2d3b708.c) | `FUN_ram_02d3b708` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2d3b98c](0x2d3b98c.c) | `FUN_ram_02d3b98c` | 功能未能确认。 | 待确认 | — |
| [0x2d3ba42](0x2d3ba42.c) | `FUN_ram_02d3ba42` | 功能未能确认。 | 待确认 | — |
| [0x2d3bae2](0x2d3bae2.c) | `FUN_ram_02d3bae2` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3bb26](0x2d3bb26.c) | `FUN_ram_02d3bb26` | 功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3c416](0x2d3c416.c) | `FUN_ram_02d3c416` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3c456](0x2d3c456.c) | `FUN_ram_02d3c456` | 功能未能确认；调用 FUN\_ram\_02d44c54、FUN\_ram\_02d39980。 | 待确认 | — |
| [0x2d3c69c](0x2d3c69c.c) | `FUN_ram_02d3c69c` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d44512。 | 待确认 | — |
| [0x2d3c7de](0x2d3c7de.c) | `FUN_ram_02d3c7de` | 功能未能确认；检查 param\_6 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3c978](0x2d3c978.c) | `FUN_ram_02d3c978` | 功能未能确认；检查 param\_4 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3cabe](0x2d3cabe.c) | `FUN_ram_02d3cabe` | 功能未能确认；调用 FUN\_ram\_02d35f5e。 | 待确认 | — |
| [0x2d3cae8](0x2d3cae8.c) | `FUN_ram_02d3cae8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d3cb4e](0x2d3cb4e.c) | `FUN_ram_02d3cb4e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d3cbca](0x2d3cbca.c) | `FUN_ram_02d3cbca` | 功能未能确认。 | 待确认 | — |
| [0x2d3cc72](0x2d3cc72.c) | `FUN_ram_02d3cc72` | 功能未能确认；检查条件 param\_9 != 8。 | 待确认 | — |
| [0x2d3d9f6](0x2d3d9f6.c) | `FUN_ram_02d3d9f6` | 功能未能确认。 | 待确认 | — |
| [0x2d3da20](0x2d3da20.c) | `FUN_ram_02d3da20` | 功能未能确认。 | 待确认 | — |
| [0x2d3da42](0x2d3da42.c) | `FUN_ram_02d3da42` | 功能未能确认。 | 待确认 | — |
| [0x2d3da74](0x2d3da74.c) | `FUN_ram_02d3da74` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d3dc16](0x2d3dc16.c) | `FUN_ram_02d3dc16` | 功能未能确认；调用 FUN\_ram\_02d31168。 | 待确认 | — |
| [0x2d3dd5c](0x2d3dd5c.c) | `FUN_ram_02d3dd5c` | 功能未能确认；检查条件 param\_2 != 1。 | 待确认 | — |
| [0x2d3dd8c](0x2d3dd8c.c) | `FUN_ram_02d3dd8c` | 功能未能确认。 | 待确认 | — |
| [0x2d3ddb2](0x2d3ddb2.c) | `FUN_ram_02d3ddb2` | 功能未能确认；可见返回表达式 param\_2 / iVar2。 | 待确认 | — |
| [0x2d3de06](0x2d3de06.c) | `FUN_ram_02d3de06` | 功能未能确认；检查 uVar11 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3e00c](0x2d3e00c.c) | `FUN_ram_02d3e00c` | 功能未能确认；检查 \*param\_1 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3e03a](0x2d3e03a.c) | `FUN_ram_02d3e03a` | 功能未能确认。 | 待确认 | — |
| [0x2d3e05c](0x2d3e05c.c) | `FUN_ram_02d3e05c` | 功能未能确认；检查条件 param\_6 != 0。 | 待确认 | — |
| [0x2d3e0ae](0x2d3e0ae.c) | `FUN_ram_02d3e0ae` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d3e15e](0x2d3e15e.c) | `FUN_ram_02d3e15e` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x2d3e1e4](0x2d3e1e4.c) | `FUN_ram_02d3e1e4` | 功能未能确认；调用 FUN\_ram\_02d34d38。 | 待确认 | — |
| [0x2d3e272](0x2d3e272.c) | `FUN_ram_02d3e272` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d3e2c4](0x2d3e2c4.c) | `FUN_ram_02d3e2c4` | 功能未能确认。 | 待确认 | — |
| [0x2d3e30e](0x2d3e30e.c) | `FUN_ram_02d3e30e` | 功能未能确认。 | 待确认 | — |
| [0x2d3e36c](0x2d3e36c.c) | `FUN_ram_02d3e36c` | 功能未能确认；检查条件 param\_10 == 0。 | 待确认 | — |
| [0x2d3e8a0](0x2d3e8a0.c) | `FUN_ram_02d3e8a0` | 功能未能确认；检查 uVar1 与掩码 0x8000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3ec7a](0x2d3ec7a.c) | `FUN_ram_02d3ec7a` | 功能未能确认；调用 FUN\_ram\_02d34d38。 | 待确认 | — |
| [0x2d3edcc](0x2d3edcc.c) | `FUN_ram_02d3edcc` | 功能未能确认；调用 FUN\_ram\_02d34e10。 | 待确认 | — |
| [0x2d3eea2](0x2d3eea2.c) | `FUN_ram_02d3eea2` | 功能未能确认；检查条件 param\_8 &lt; 1。 | 待确认 | — |
| [0x2d3f068](0x2d3f068.c) | `FUN_ram_02d3f068` | 功能未能确认。 | 待确认 | — |
| [0x2d3f0c4](0x2d3f0c4.c) | `FUN_ram_02d3f0c4` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2d3f366](0x2d3f366.c) | `FUN_ram_02d3f366` | 功能未能确认；检查 local\_38 与掩码 0xffffbfff 按位与的结果是否为零。 | 待确认 | — |
| [0x2d3f74a](0x2d3f74a.c) | `FUN_ram_02d3f74a` | 功能未能确认；可见对 SUB41 的调用。 | 待确认 | — |
| [0x2d401b4](0x2d401b4.c) | `FUN_ram_02d401b4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d4020a](0x2d4020a.c) | `FUN_ram_02d4020a` | 功能未能确认。 | 待确认 | — |
| [0x2d40234](0x2d40234.c) | `FUN_ram_02d40234` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d40260](0x2d40260.c) | `FUN_ram_02d40260` | 功能未能确认；调用 FUN\_ram\_02d401b4。 | 待确认 | — |
| [0x2d40288](0x2d40288.c) | `FUN_ram_02d40288` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d402d6](0x2d402d6.c) | `FUN_ram_02d402d6` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d4035c](0x2d4035c.c) | `FUN_ram_02d4035c` | 功能未能确认；根据 \*(undefined2 \*)(local\_64 + 0x10) 分派处理分支。 | 待确认 | — |
| [0x2d40d90](0x2d40d90.c) | `FUN_ram_02d40d90` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d348ee。 | 待确认 | — |
| [0x2d40e50](0x2d40e50.c) | `FUN_ram_02d40e50` | 功能未能确认。 | 待确认 | — |
| [0x2d40e98](0x2d40e98.c) | `FUN_ram_02d40e98` | 功能未能确认。 | 待确认 | — |
| [0x2d40eba](0x2d40eba.c) | `FUN_ram_02d40eba` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d40f46](0x2d40f46.c) | `FUN_ram_02d40f46` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d40f86](0x2d40f86.c) | `FUN_ram_02d40f86` | 功能未能确认；调用 FUN\_ram\_02d34cde。 | 待确认 | — |
| [0x2d40fec](0x2d40fec.c) | `FUN_ram_02d40fec` | 功能未能确认；检查条件 param\_3 &lt; 0。 | 待确认 | — |
| [0x2d41110](0x2d41110.c) | `FUN_ram_02d41110` | 功能未能确认；调用 FUN\_ram\_02d34e10。 | 待确认 | — |
| [0x2d412c0](0x2d412c0.c) | `FUN_ram_02d412c0` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d4138a](0x2d4138a.c) | `FUN_ram_02d4138a` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d41426](0x2d41426.c) | `FUN_ram_02d41426` | 功能未能确认；调用 FUN\_ram\_02d40e98、FUN\_ram\_02d34cde。 | 待确认 | — |
| [0x2d41496](0x2d41496.c) | `FUN_ram_02d41496` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d415b2](0x2d415b2.c) | `FUN_ram_02d415b2` | 功能未能确认；调用 FUN\_ram\_02d34952。 | 待确认 | — |
| [0x2d41626](0x2d41626.c) | `FUN_ram_02d41626` | 功能未能确认；调用 FUN\_ram\_02d39948。 | 待确认 | — |
| [0x2d41742](0x2d41742.c) | `FUN_ram_02d41742` | 功能未能确认；调用 FUN\_ram\_02d39980。 | 待确认 | — |
| [0x2d417dc](0x2d417dc.c) | `FUN_ram_02d417dc` | 功能未能确认。 | 待确认 | — |
| [0x2d417fa](0x2d417fa.c) | `FUN_ram_02d417fa` | 功能未能确认；调用 FUN\_ram\_02d3969e。 | 待确认 | — |
| [0x2d4199a](0x2d4199a.c) | `FUN_ram_02d4199a` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x10fc 处的操作。 | 待确认 | — |
| [0x2d42550](0x2d42550.c) | `FUN_ram_02d42550` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x10fc 处的操作。 | 待确认 | — |
| [0x2d43896](0x2d43896.c) | `FUN_ram_02d43896` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d438da](0x2d438da.c) | `FUN_ram_02d438da` | 功能未能确认；可见将 0x32 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2d43946](0x2d43946.c) | `FUN_ram_02d43946` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d4437a。 | 待确认 | — |
| [0x2d43d52](0x2d43d52.c) | `FUN_ram_02d43d52` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d43e58](0x2d43e58.c) | `FUN_ram_02d43e58` | 功能未能确认；检查条件 param\_9 == 2。 | 待确认 | — |
| [0x2d4401e](0x2d4401e.c) | `FUN_ram_02d4401e` | 功能未能确认；调用 FUN\_ram\_02d39948。 | 待确认 | — |
| [0x2d441ea](0x2d441ea.c) | `FUN_ram_02d441ea` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d4491e。 | 待确认 | — |
| [0x2d4437a](0x2d4437a.c) | `FUN_ram_02d4437a` | 功能未能确认。 | 待确认 | — |
| [0x2d44434](0x2d44434.c) | `FUN_ram_02d44434` | 功能未能确认。 | 待确认 | — |
| [0x2d444a0](0x2d444a0.c) | `FUN_ram_02d444a0` | 功能未能确认。 | 待确认 | — |
| [0x2d444ec](0x2d444ec.c) | `FUN_ram_02d444ec` | 功能未能确认。 | 待确认 | — |
| [0x2d44512](0x2d44512.c) | `FUN_ram_02d44512` | 功能未能确认；检查 param\_5 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d4462c](0x2d4462c.c) | `FUN_ram_02d4462c` | 功能未能确认；调用 FUN\_ram\_02d44434。 | 待确认 | — |
| [0x2d44742](0x2d44742.c) | `FUN_ram_02d44742` | 功能未能确认。 | 待确认 | — |
| [0x2d447d4](0x2d447d4.c) | `FUN_ram_02d447d4` | 功能未能确认；检查条件 param\_3 != 10。 | 待确认 | — |
| [0x2d4491e](0x2d4491e.c) | `FUN_ram_02d4491e` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d44a08](0x2d44a08.c) | `FUN_ram_02d44a08` | 功能未能确认；调用 FUN\_ram\_02d44c08。 | 待确认 | — |
| [0x2d44b76](0x2d44b76.c) | `FUN_ram_02d44b76` | 功能未能确认。 | 待确认 | — |
| [0x2d44c08](0x2d44c08.c) | `FUN_ram_02d44c08` | 功能未能确认。 | 待确认 | — |
| [0x2d44c54](0x2d44c54.c) | `FUN_ram_02d44c54` | 功能未能确认。 | 待确认 | — |
| [0x2d44cc2](0x2d44cc2.c) | `FUN_ram_02d44cc2` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x2d44db0](0x2d44db0.c) | `FUN_ram_02d44db0` | 功能未能确认；检查条件 param\_4 &lt; 1。 | 待确认 | — |
| [0x2d44ea0](0x2d44ea0.c) | `FUN_ram_02d44ea0` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2d44ef4](0x2d44ef4.c) | `FUN_ram_02d44ef4` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d44f8e](0x2d44f8e.c) | `FUN_ram_02d44f8e` | 功能未能确认。 | 待确认 | — |
| [0x2d45056](0x2d45056.c) | `FUN_ram_02d45056` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d450b0](0x2d450b0.c) | `FUN_ram_02d450b0` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x129f 处的操作。 | 待确认 | — |
| [0x2d452d8](0x2d452d8.c) | `FUN_ram_02d452d8` | 功能未能确认；调用 FUN\_ram\_02d44ef4、FUN\_ram\_02d470e8。 | 待确认 | — |
| [0x2d45416](0x2d45416.c) | `FUN_ram_02d45416` | 功能未能确认。 | 待确认 | — |
| [0x2d454cc](0x2d454cc.c) | `FUN_ram_02d454cc` | 功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d45cc8](0x2d45cc8.c) | `FUN_ram_02d45cc8` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d45d9e](0x2d45d9e.c) | `FUN_ram_02d45d9e` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2d45f1a](0x2d45f1a.c) | `FUN_ram_02d45f1a` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x2d45f76](0x2d45f76.c) | `FUN_ram_02d45f76` | 功能未能确认；调用 FUN\_ram\_02d386d2、FUN\_ram\_02d46ed4。 | 待确认 | — |
| [0x2d4604c](0x2d4604c.c) | `FUN_ram_02d4604c` | 功能未能确认；调用 FUN\_ram\_02d31168、FUN\_ram\_02d46ed4。 | 待确认 | — |
| [0x2d462d4](0x2d462d4.c) | `FUN_ram_02d462d4` | 功能未能确认；检查 param\_6 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d46372](0x2d46372.c) | `FUN_ram_02d46372` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d466a8](0x2d466a8.c) | `FUN_ram_02d466a8` | 功能未能确认。 | 待确认 | — |
| [0x2d466e2](0x2d466e2.c) | `FUN_ram_02d466e2` | 功能未能确认；调用 FUN\_ram\_02d466a8。 | 待确认 | — |
| [0x2d46762](0x2d46762.c) | `FUN_ram_02d46762` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x2d4682c](0x2d4682c.c) | `FUN_ram_02d4682c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d4685e](0x2d4685e.c) | `FUN_ram_02d4685e` | 功能未能确认；调用 FUN\_ram\_02d466e2、FUN\_ram\_02d46762。 | 待确认 | — |
| [0x2d46abe](0x2d46abe.c) | `FUN_ram_02d46abe` | 功能未能确认；调用 FUN\_ram\_02d10cf4。 | 待确认 | — |
| [0x2d46ed4](0x2d46ed4.c) | `FUN_ram_02d46ed4` | 功能未能确认；调用 FUN\_ram\_02d44ea0。 | 待确认 | — |
| [0x2d4707e](0x2d4707e.c) | `FUN_ram_02d4707e` | 功能未能确认；调用 FUN\_ram\_02d3da20。 | 待确认 | — |
| [0x2d470e8](0x2d470e8.c) | `FUN_ram_02d470e8` | 功能未能确认；调用 FUN\_ram\_02d44ef4、FUN\_ram\_02d3da20。 | 待确认 | — |
| [0x2d4726e](0x2d4726e.c) | `FUN_ram_02d4726e` | 功能未能确认；检查条件 param\_1 != 0xac44。 | 待确认 | — |
| [0x2d47348](0x2d47348.c) | `FUN_ram_02d47348` | 功能未能确认；可见将 0x80000000 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d4767c](0x2d4767c.c) | `FUN_ram_02d4767c` | 功能未能确认；检查条件 param\_1 &lt; 8。 | 待确认 | unresolved 跳转目标未完全恢复（0x02d4769c） .text NDS32，入口 slti45 a0,0x8。核对 NDS32 长短指令边界 |
| [0x2d4836c](0x2d4836c.c) | `FUN_ram_02d4836c` | 功能未能确认；可见将 0 写入 puVar8 偏移 6 处的操作。 | 待确认 | — |
| [0x2d48816](0x2d48816.c) | `FUN_ram_02d48816` | 功能未能确认；可见将 0 写入 iVar3 偏移 8 处的操作。 | 待确认 | — |
| [0x2d48a1a](0x2d48a1a.c) | `FUN_ram_02d48a1a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2d48c56](0x2d48c56.c) | `FUN_ram_02d48c56` | 功能未能确认；检查条件 param\_1 &lt; 5。 | 待确认 | — |
| [0x2d48d3e](0x2d48d3e.c) | `FUN_ram_02d48d3e` | 功能未能确认；检查条件 param\_1 &lt; 5。 | 待确认 | — |
| [0x2d48e8a](0x2d48e8a.c) | `FUN_ram_02d48e8a` | 功能未能确认；调用 FUN\_ram\_02e5b8e4、FUN\_ram\_02e5bb36。 | 待确认 | — |
| [0x2d48ec6](0x2d48ec6.c) | `FUN_ram_02d48ec6` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2d48f02](0x2d48f02.c) | `FUN_ram_02d48f02` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d48f58](0x2d48f58.c) | `FUN_ram_02d48f58` | 功能未能确认。 | 待确认 | — |
| [0x2d48f66](0x2d48f66.c) | `FUN_ram_02d48f66` | 功能未能确认；检查 param\_3 与掩码 0x1f 按位与的结果是否为零。 | 待确认 | — |
| [0x2d49030](0x2d49030.c) | `FUN_ram_02d49030` | 功能未能确认；调用 FUN\_ram\_02d48f66。 | 待确认 | — |
| [0x2d4904a](0x2d4904a.c) | `FUN_ram_02d4904a` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d490ea](0x2d490ea.c) | `FUN_ram_02d490ea` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d49164](0x2d49164.c) | `FUN_ram_02d49164` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d491d8](0x2d491d8.c) | `FUN_ram_02d491d8` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2d49226](0x2d49226.c) | `FUN_ram_02d49226` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d492ac](0x2d492ac.c) | `FUN_ram_02d492ac` | 直接返回常量 0。 | 已注释 | — |
| [0x2d492b6](0x2d492b6.c) | `FUN_ram_02d492b6` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2d4934e](0x2d4934e.c) | `FUN_ram_02d4934e` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d493e2](0x2d493e2.c) | `FUN_ram_02d493e2` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d4947e](0x2d4947e.c) | `FUN_ram_02d4947e` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d494c2](0x2d494c2.c) | `FUN_ram_02d494c2` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d4952c](0x2d4952c.c) | `FUN_ram_02d4952c` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d490ea。 | 待确认 | — |
| [0x2d4957c](0x2d4957c.c) | `FUN_ram_02d4957c` | 功能未能确认；调用 FUN\_ram\_02d49164。 | 待确认 | — |
| [0x2d495ba](0x2d495ba.c) | `FUN_ram_02d495ba` | 功能未能确认；可见返回表达式 uVar2 \| 0x30。 | 待确认 | — |
| [0x2d4961c](0x2d4961c.c) | `FUN_ram_02d4961c` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2d498da](0x2d498da.c) | `FUN_ram_02d498da` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d49904](0x2d49904.c) | `FUN_ram_02d49904` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d49948](0x2d49948.c) | `FUN_ram_02d49948` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d49974](0x2d49974.c) | `FUN_ram_02d49974` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d499e8](0x2d499e8.c) | `FUN_ram_02d499e8` | 直接返回常量 0。 | 已注释 | — |
| [0x2d499f2](0x2d499f2.c) | `FUN_ram_02d499f2` | 直接返回常量 0xffffff36。 | 已注释 | — |
| [0x2d499fe](0x2d499fe.c) | `FUN_ram_02d499fe` | 功能未能确认。 | 待确认 | — |
| [0x2d49a0a](0x2d49a0a.c) | `FUN_ram_02d49a0a` | 功能未能确认。 | 待确认 | — |
| [0x2d49a16](0x2d49a16.c) | `FUN_ram_02d49a16` | 功能未能确认。 | 待确认 | — |
| [0x2d49a22](0x2d49a22.c) | `FUN_ram_02d49a22` | 功能未能确认；检查条件 param\_2 == 0x300c。 | 待确认 | — |
| [0x2d49c38](0x2d49c38.c) | `FUN_ram_02d49c38` | 功能未能确认；调用 FUN\_ram\_02d49030。 | 待确认 | — |
| [0x2d49c5a](0x2d49c5a.c) | `FUN_ram_02d49c5a` | 功能未能确认；可见将 0x800 写入 iVar3 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2d49d4a](0x2d49d4a.c) | `FUN_ram_02d49d4a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d49d80](0x2d49d80.c) | `FUN_ram_02d49d80` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d49e06](0x2d49e06.c) | `FUN_ram_02d49e06` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d49e2e](0x2d49e2e.c) | `FUN_ram_02d49e2e` | 功能未能确认；调用 FUN\_ram\_02d7515a、FUN\_ram\_02d7518c。 | 待确认 | — |
| [0x2d49e70](0x2d49e70.c) | `FUN_ram_02d49e70` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2d4a03e](0x2d4a03e.c) | `FUN_ram_02d4a03e` | 功能未能确认；可见将 6 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2d4a09a](0x2d4a09a.c) | `FUN_ram_02d4a09a` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2d4a14a](0x2d4a14a.c) | `FUN_ram_02d4a14a` | 功能未能确认；可见将 5 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2d4a2e2](0x2d4a2e2.c) | `FUN_ram_02d4a2e2` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2d4a404](0x2d4a404.c) | `FUN_ram_02d4a404` | 功能未能确认；调用 FUN\_ram\_02d48ec6、FUN\_ram\_02d1a41a。 | 待确认 | — |
| [0x2d4a450](0x2d4a450.c) | `FUN_ram_02d4a450` | 功能未能确认；通过 unaff\_gp + -0x25ec 处的函数指针间接调用。 | 待确认 | — |
| [0x2d4a480](0x2d4a480.c) | `FUN_ram_02d4a480` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x20) 分派处理分支。 | 待确认 | — |
| [0x2d4bbb8](0x2d4bbb8.c) | `FUN_ram_02d4bbb8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d4bbe2](0x2d4bbe2.c) | `FUN_ram_02d4bbe2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d4bbf6](0x2d4bbf6.c) | `FUN_ram_02d4bbf6` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d4c016](0x2d4c016.c) | `FUN_ram_02d4c016` | 功能未能确认；可见将 4 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d4c0bc](0x2d4c0bc.c) | `FUN_ram_02d4c0bc` | 功能未能确认；可见将 2 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d4c154](0x2d4c154.c) | `FUN_ram_02d4c154` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d4c1d8](0x2d4c1d8.c) | `FUN_ram_02d4c1d8` | 功能未能确认；可见将 5 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d4c26a](0x2d4c26a.c) | `FUN_ram_02d4c26a` | 功能未能确认；可见将 6 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d4c2ee](0x2d4c2ee.c) | `FUN_ram_02d4c2ee` | 功能未能确认；调用 FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2d4c330](0x2d4c330.c) | `FUN_ram_02d4c330` | 功能未能确认；调用 FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d4c38c](0x2d4c38c.c) | `FUN_ram_02d4c38c` | 功能未能确认；调用 FUN\_ram\_02d49d4a、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d4c3e8](0x2d4c3e8.c) | `FUN_ram_02d4c3e8` | 功能未能确认；调用 FUN\_ram\_02d49d4a、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d4c43c](0x2d4c43c.c) | `FUN_ram_02d4c43c` | 功能未能确认；调用 FUN\_ram\_02d49d4a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4c4c6](0x2d4c4c6.c) | `FUN_ram_02d4c4c6` | 功能未能确认；调用 FUN\_ram\_02e6c14e。 | 待确认 | — |
| [0x2d4c4d8](0x2d4c4d8.c) | `FUN_ram_02d4c4d8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2d4c554](0x2d4c554.c) | `FUN_ram_02d4c554` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2d4c584](0x2d4c584.c) | `FUN_ram_02d4c584` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4c5ba](0x2d4c5ba.c) | `FUN_ram_02d4c5ba` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4c664](0x2d4c664.c) | `FUN_ram_02d4c664` | 功能未能确认。 | 待确认 | — |
| [0x2d4c67a](0x2d4c67a.c) | `FUN_ram_02d4c67a` | 功能未能确认。 | 待确认 | — |
| [0x2d4c6a6](0x2d4c6a6.c) | `FUN_ram_02d4c6a6` | 功能未能确认。 | 待确认 | — |
| [0x2d4c6c0](0x2d4c6c0.c) | `FUN_ram_02d4c6c0` | 功能未能确认。 | 待确认 | — |
| [0x2d4c6dc](0x2d4c6dc.c) | `FUN_ram_02d4c6dc` | 功能未能确认。 | 待确认 | — |
| [0x2d4c6f4](0x2d4c6f4.c) | `FUN_ram_02d4c6f4` | 功能未能确认；调用 FUN\_ram\_02d7515a。 | 待确认 | — |
| [0x2d4c730](0x2d4c730.c) | `FUN_ram_02d4c730` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7518c。 | 待确认 | — |
| [0x2d4c796](0x2d4c796.c) | `FUN_ram_02d4c796` | 功能未能确认。 | 待确认 | — |
| [0x2d4c7d2](0x2d4c7d2.c) | `FUN_ram_02d4c7d2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d4c804](0x2d4c804.c) | `FUN_ram_02d4c804` | 功能未能确认；调用 FUN\_ram\_02d4c7d2。 | 待确认 | — |
| [0x2d4c844](0x2d4c844.c) | `FUN_ram_02d4c844` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4c876](0x2d4c876.c) | `FUN_ram_02d4c876` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d4c896](0x2d4c896.c) | `FUN_ram_02d4c896` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d4c8c6](0x2d4c8c6.c) | `FUN_ram_02d4c8c6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2d4c8f8](0x2d4c8f8.c) | `FUN_ram_02d4c8f8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d4c92e](0x2d4c92e.c) | `FUN_ram_02d4c92e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d4c968](0x2d4c968.c) | `FUN_ram_02d4c968` | 功能未能确认；调用 FUN\_ram\_02d1a8e6、FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2d4ca9a](0x2d4ca9a.c) | `FUN_ram_02d4ca9a` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d4cacc](0x2d4cacc.c) | `FUN_ram_02d4cacc` | 功能未能确认；可见将 1 写入 iVar1 偏移 5 处的操作。 | 待确认 | — |
| [0x2d4cb3e](0x2d4cb3e.c) | `FUN_ram_02d4cb3e` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d57060。 | 待确认 | — |
| [0x2d4cc00](0x2d4cc00.c) | `FUN_ram_02d4cc00` | 功能未能确认；根据 local\_28 分派处理分支。 | 待确认 | — |
| [0x2d4cdec](0x2d4cdec.c) | `FUN_ram_02d4cdec` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4ce9c](0x2d4ce9c.c) | `FUN_ram_02d4ce9c` | 功能未能确认；调用 FUN\_ram\_02d5591c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4cf60](0x2d4cf60.c) | `FUN_ram_02d4cf60` | 功能未能确认；调用 FUN\_ram\_02db2d4e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4cfba](0x2d4cfba.c) | `FUN_ram_02d4cfba` | 功能未能确认。 | 待确认 | — |
| [0x2d4cfe0](0x2d4cfe0.c) | `FUN_ram_02d4cfe0` | 功能未能确认。 | 待确认 | — |
| [0x2d4d158](0x2d4d158.c) | `FUN_ram_02d4d158` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d190](0x2d4d190.c) | `FUN_ram_02d4d190` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d4d202](0x2d4d202.c) | `FUN_ram_02d4d202` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d23e](0x2d4d23e.c) | `FUN_ram_02d4d23e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d4d2a2](0x2d4d2a2.c) | `FUN_ram_02d4d2a2` | 功能未能确认；调用 FUN\_ram\_02d4cfba、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d340](0x2d4d340.c) | `FUN_ram_02d4d340` | 功能未能确认；调用 FUN\_ram\_02d4cfba、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d3d4](0x2d4d3d4.c) | `FUN_ram_02d4d3d4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d450](0x2d4d450.c) | `FUN_ram_02d4d450` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d486](0x2d4d486.c) | `FUN_ram_02d4d486` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d4bc](0x2d4d4bc.c) | `FUN_ram_02d4d4bc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d526](0x2d4d526.c) | `FUN_ram_02d4d526` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d58e](0x2d4d58e.c) | `FUN_ram_02d4d58e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x59 处的操作。 | 待确认 | — |
| [0x2d4d5d8](0x2d4d5d8.c) | `FUN_ram_02d4d5d8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d638](0x2d4d638.c) | `FUN_ram_02d4d638` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d680](0x2d4d680.c) | `FUN_ram_02d4d680` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d6c2](0x2d4d6c2.c) | `FUN_ram_02d4d6c2` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d704](0x2d4d704.c) | `FUN_ram_02d4d704` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4d450。 | 待确认 | — |
| [0x2d4d7b8](0x2d4d7b8.c) | `FUN_ram_02d4d7b8` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4d7fc](0x2d4d7fc.c) | `FUN_ram_02d4d7fc` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xac 处的操作。 | 待确认 | — |
| [0x2d4d91e](0x2d4d91e.c) | `FUN_ram_02d4d91e` | 功能未能确认；调用 FUN\_ram\_02db530e、FUN\_ram\_02d559b8。 | 待确认 | — |
| [0x2d4da32](0x2d4da32.c) | `FUN_ram_02d4da32` | 功能未能确认；调用 FUN\_ram\_02d4cc00、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4db66](0x2d4db66.c) | `FUN_ram_02d4db66` | 功能未能确认；调用 FUN\_ram\_02d5594e、FUN\_ram\_02d55982。 | 待确认 | — |
| [0x2d4dc40](0x2d4dc40.c) | `FUN_ram_02d4dc40` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d4dcc2](0x2d4dcc2.c) | `FUN_ram_02d4dcc2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4d190。 | 待确认 | — |
| [0x2d4dd1a](0x2d4dd1a.c) | `FUN_ram_02d4dd1a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4dd88](0x2d4dd88.c) | `FUN_ram_02d4dd88` | 功能未能确认；可见返回表达式 uVar6 &amp; 0xff。 | 待确认 | — |
| [0x2d4de06](0x2d4de06.c) | `FUN_ram_02d4de06` | 功能未能确认；调用 FUN\_ram\_02d4cfe0。 | 待确认 | — |
| [0x2d4de86](0x2d4de86.c) | `FUN_ram_02d4de86` | 功能未能确认；调用 FUN\_ram\_02d4de06、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d4dee0](0x2d4dee0.c) | `FUN_ram_02d4dee0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d4e36c](0x2d4e36c.c) | `FUN_ram_02d4e36c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x55 处的操作。 | 待确认 | — |
| [0x2d4e3be](0x2d4e3be.c) | `FUN_ram_02d4e3be` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4e3fe](0x2d4e3fe.c) | `FUN_ram_02d4e3fe` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d4e4da](0x2d4e4da.c) | `FUN_ram_02d4e4da` | 功能未能确认；调用 FUN\_ram\_02d4e3fe、FUN\_ram\_02d4c876。 | 待确认 | — |
| [0x2d4e55e](0x2d4e55e.c) | `FUN_ram_02d4e55e` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xd8 处的操作。 | 待确认 | — |
| [0x2d4e742](0x2d4e742.c) | `FUN_ram_02d4e742` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4e55e。 | 待确认 | — |
| [0x2d4e76a](0x2d4e76a.c) | `FUN_ram_02d4e76a` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x2d4e7d4](0x2d4e7d4.c) | `FUN_ram_02d4e7d4` | 功能未能确认；调用 FUN\_ram\_02d4d91e、FUN\_ram\_02d4de86。 | 待确认 | — |
| [0x2d4e926](0x2d4e926.c) | `FUN_ram_02d4e926` | 功能未能确认；调用 FUN\_ram\_02d4d91e、FUN\_ram\_02d4de86。 | 待确认 | — |
| [0x2d4ea56](0x2d4ea56.c) | `FUN_ram_02d4ea56` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d4eaa4](0x2d4eaa4.c) | `FUN_ram_02d4eaa4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d4eb9e](0x2d4eb9e.c) | `FUN_ram_02d4eb9e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d4ec5a](0x2d4ec5a.c) | `FUN_ram_02d4ec5a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4ec96](0x2d4ec96.c) | `FUN_ram_02d4ec96` | 功能未能确认；调用 FUN\_ram\_02d4ec5a、FUN\_ram\_02d4d23e。 | 待确认 | — |
| [0x2d4ecb4](0x2d4ecb4.c) | `FUN_ram_02d4ecb4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d4ed74](0x2d4ed74.c) | `FUN_ram_02d4ed74` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d4edc6](0x2d4edc6.c) | `FUN_ram_02d4edc6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d4ee36](0x2d4ee36.c) | `FUN_ram_02d4ee36` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db2b40。 | 待确认 | — |
| [0x2d4ef14](0x2d4ef14.c) | `FUN_ram_02d4ef14` | 功能未能确认；调用 FUN\_ram\_02d4ec96、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4ef68](0x2d4ef68.c) | `FUN_ram_02d4ef68` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x151 处的操作。 | 待确认 | — |
| [0x2d4f778](0x2d4f778.c) | `FUN_ram_02d4f778` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d4f7b4](0x2d4f7b4.c) | `FUN_ram_02d4f7b4` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x2d4f8cc](0x2d4f8cc.c) | `FUN_ram_02d4f8cc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d4fa4e](0x2d4fa4e.c) | `FUN_ram_02d4fa4e` | 功能未能确认；可见将 0 写入 iVar5 偏移 4 处的操作。 | 待确认 | — |
| [0x2d4fcc0](0x2d4fcc0.c) | `FUN_ram_02d4fcc0` | 功能未能确认；调用 FUN\_ram\_02d4f778、FUN\_ram\_02d4dcc2。 | 待确认 | — |
| [0x2d4fcdc](0x2d4fcdc.c) | `FUN_ram_02d4fcdc` | 功能未能确认；调用 FUN\_ram\_02d4f778、FUN\_ram\_02d559ea。 | 待确认 | — |
| [0x2d4fd24](0x2d4fd24.c) | `FUN_ram_02d4fd24` | 功能未能确认；可见将 1 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x2d4ff28](0x2d4ff28.c) | `FUN_ram_02d4ff28` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d50034](0x2d50034.c) | `FUN_ram_02d50034` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5012c](0x2d5012c.c) | `FUN_ram_02d5012c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d50218](0x2d50218.c) | `FUN_ram_02d50218` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x5a 处的操作。 | 待确认 | — |
| [0x2d5036e](0x2d5036e.c) | `FUN_ram_02d5036e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d504a8](0x2d504a8.c) | `FUN_ram_02d504a8` | 功能未能确认；可见将 param\_1 写入 iVar3 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d505ec](0x2d505ec.c) | `FUN_ram_02d505ec` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d50736](0x2d50736.c) | `FUN_ram_02d50736` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x5a 处的操作。 | 待确认 | — |
| [0x2d50854](0x2d50854.c) | `FUN_ram_02d50854` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5091a](0x2d5091a.c) | `FUN_ram_02d5091a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d509ec](0x2d509ec.c) | `FUN_ram_02d509ec` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d50b2c](0x2d50b2c.c) | `FUN_ram_02d50b2c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d50c6c](0x2d50c6c.c) | `FUN_ram_02d50c6c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d50e6c](0x2d50e6c.c) | `FUN_ram_02d50e6c` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2d50f68](0x2d50f68.c) | `FUN_ram_02d50f68` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d50f9e](0x2d50f9e.c) | `FUN_ram_02d50f9e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5132e](0x2d5132e.c) | `FUN_ram_02d5132e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5138a](0x2d5138a.c) | `FUN_ram_02d5138a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d51402](0x2d51402.c) | `FUN_ram_02d51402` | 功能未能确认；调用 FUN\_ram\_02d5138a、FUN\_ram\_02d4ecb4。 | 待确认 | — |
| [0x2d514e4](0x2d514e4.c) | `FUN_ram_02d514e4` | 功能未能确认；根据 param\_1\[1\] &amp; 0xff 分派处理分支。 | 待确认 | — |
| [0x2d51bd4](0x2d51bd4.c) | `FUN_ram_02d51bd4` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d51cca](0x2d51cca.c) | `FUN_ram_02d51cca` | 功能未能确认；调用 FUN\_ram\_02d51bd4、FUN\_ram\_02d4e3fe。 | 待确认 | — |
| [0x2d51d38](0x2d51d38.c) | `FUN_ram_02d51d38` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d51e68](0x2d51e68.c) | `FUN_ram_02d51e68` | 功能未能确认；调用 FUN\_ram\_02d4f778、FUN\_ram\_02d4dc40。 | 待确认 | — |
| [0x2d51f44](0x2d51f44.c) | `FUN_ram_02d51f44` | 功能未能确认；根据 uVar6 分派处理分支。 | 待确认 | — |
| [0x2d522b0](0x2d522b0.c) | `FUN_ram_02d522b0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52328](0x2d52328.c) | `FUN_ram_02d52328` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d523a0](0x2d523a0.c) | `FUN_ram_02d523a0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52418](0x2d52418.c) | `FUN_ram_02d52418` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52490](0x2d52490.c) | `FUN_ram_02d52490` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52508](0x2d52508.c) | `FUN_ram_02d52508` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xce 处的操作。 | 待确认 | — |
| [0x2d52558](0x2d52558.c) | `FUN_ram_02d52558` | 功能未能确认；调用 FUN\_ram\_02d4cfe0。 | 待确认 | — |
| [0x2d52598](0x2d52598.c) | `FUN_ram_02d52598` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d5267c](0x2d5267c.c) | `FUN_ram_02d5267c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d52750](0x2d52750.c) | `FUN_ram_02d52750` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52794](0x2d52794.c) | `FUN_ram_02d52794` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d527d2](0x2d527d2.c) | `FUN_ram_02d527d2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52814](0x2d52814.c) | `FUN_ram_02d52814` | 功能未能确认。 | 待确认 | — |
| [0x2d52838](0x2d52838.c) | `FUN_ram_02d52838` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52892](0x2d52892.c) | `FUN_ram_02d52892` | 功能未能确认；调用 FUN\_ram\_02db51da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d528fe](0x2d528fe.c) | `FUN_ram_02d528fe` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d52948](0x2d52948.c) | `FUN_ram_02d52948` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d52a40](0x2d52a40.c) | `FUN_ram_02d52a40` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d52ad4](0x2d52ad4.c) | `FUN_ram_02d52ad4` | 功能未能确认；通过 iVar3 + 0x48 处的函数指针间接调用。 | 待确认 | — |
| [0x2d52ba8](0x2d52ba8.c) | `FUN_ram_02d52ba8` | 功能未能确认；通过 iVar1 + 0x4c 处的函数指针间接调用。 | 待确认 | — |
| [0x2d52c66](0x2d52c66.c) | `FUN_ram_02d52c66` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db588a。 | 待确认 | — |
| [0x2d52cd6](0x2d52cd6.c) | `FUN_ram_02d52cd6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d5422c](0x2d5422c.c) | `FUN_ram_02d5422c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2d54360](0x2d54360.c) | `FUN_ram_02d54360` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d54412](0x2d54412.c) | `FUN_ram_02d54412` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d544c4](0x2d544c4.c) | `FUN_ram_02d544c4` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d54568](0x2d54568.c) | `FUN_ram_02d54568` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5464e](0x2d5464e.c) | `FUN_ram_02d5464e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d546dc](0x2d546dc.c) | `FUN_ram_02d546dc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d54716](0x2d54716.c) | `FUN_ram_02d54716` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5474e](0x2d5474e.c) | `FUN_ram_02d5474e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5478e](0x2d5478e.c) | `FUN_ram_02d5478e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d547c8](0x2d547c8.c) | `FUN_ram_02d547c8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5482e](0x2d5482e.c) | `FUN_ram_02d5482e` | 将调用转交给 FUN\_ram\_02d4ecb4。 | 已注释 | — |
| [0x2d5483c](0x2d5483c.c) | `FUN_ram_02d5483c` | 功能未能确认。 | 待确认 | — |
| [0x2d5484a](0x2d5484a.c) | `FUN_ram_02d5484a` | 将调用转交给 FUN\_ram\_02d4ec96，不传入参数。 | 已注释 | — |
| [0x2d54856](0x2d54856.c) | `FUN_ram_02d54856` | 将调用转交给 FUN\_ram\_02d4d202，不传入参数。 | 已注释 | — |
| [0x2d54862](0x2d54862.c) | `FUN_ram_02d54862` | 将调用转交给 FUN\_ram\_02d4d158，不传入参数。 | 已注释 | — |
| [0x2d5486e](0x2d5486e.c) | `FUN_ram_02d5486e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db6458。 | 待确认 | — |
| [0x2d548b0](0x2d548b0.c) | `FUN_ram_02d548b0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db6474。 | 待确认 | — |
| [0x2d548f2](0x2d548f2.c) | `FUN_ram_02d548f2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d54972](0x2d54972.c) | `FUN_ram_02d54972` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d4ea56。 | 待确认 | — |
| [0x2d549f4](0x2d549f4.c) | `FUN_ram_02d549f4` | 功能未能确认。 | 待确认 | — |
| [0x2d54a1a](0x2d54a1a.c) | `FUN_ram_02d54a1a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db2ff4。 | 待确认 | — |
| [0x2d54a7a](0x2d54a7a.c) | `FUN_ram_02d54a7a` | 功能未能确认；调用 FUN\_ram\_02d4d158、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d54b52](0x2d54b52.c) | `FUN_ram_02d54b52` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d54c4e](0x2d54c4e.c) | `FUN_ram_02d54c4e` | 将调用转交给 FUN\_ram\_02d4dee0，不传入参数。 | 已注释 | — |
| [0x2d54c5e](0x2d54c5e.c) | `FUN_ram_02d54c5e` | 将调用转交给 FUN\_ram\_02d54a7a，不传入参数。 | 已注释 | — |
| [0x2d54c6a](0x2d54c6a.c) | `FUN_ram_02d54c6a` | 将调用转交给 FUN\_ram\_02d4e36c，不传入参数。 | 已注释 | — |
| [0x2d54c76](0x2d54c76.c) | `FUN_ram_02d54c76` | 将调用转交给 FUN\_ram\_02d4fd24。 | 已注释 | — |
| [0x2d54c92](0x2d54c92.c) | `FUN_ram_02d54c92` | 将调用转交给 FUN\_ram\_02d4fd24。 | 已注释 | — |
| [0x2d54cb2](0x2d54cb2.c) | `FUN_ram_02d54cb2` | 将调用转交给 FUN\_ram\_02d4fd24。 | 已注释 | — |
| [0x2d54cd2](0x2d54cd2.c) | `FUN_ram_02d54cd2` | 将调用转交给 FUN\_ram\_02d4ea56，不传入参数。 | 已注释 | — |
| [0x2d54cde](0x2d54cde.c) | `FUN_ram_02d54cde` | 将调用转交给 FUN\_ram\_02d4ff28，不传入参数。 | 已注释 | — |
| [0x2d54cea](0x2d54cea.c) | `FUN_ram_02d54cea` | 将调用转交给 FUN\_ram\_02d50736，不传入参数。 | 已注释 | — |
| [0x2d54cf6](0x2d54cf6.c) | `FUN_ram_02d54cf6` | 将调用转交给 FUN\_ram\_02d50854，不传入参数。 | 已注释 | — |
| [0x2d54d02](0x2d54d02.c) | `FUN_ram_02d54d02` | 将调用转交给 FUN\_ram\_02d5091a，不传入参数。 | 已注释 | — |
| [0x2d54d0e](0x2d54d0e.c) | `FUN_ram_02d54d0e` | 将调用转交给 FUN\_ram\_02d5036e，不传入参数。 | 已注释 | — |
| [0x2d54d1a](0x2d54d1a.c) | `FUN_ram_02d54d1a` | 将调用转交给 FUN\_ram\_02d504a8，不传入参数。 | 已注释 | — |
| [0x2d54d26](0x2d54d26.c) | `FUN_ram_02d54d26` | 将调用转交给 FUN\_ram\_02d505ec，不传入参数。 | 已注释 | — |
| [0x2d54d32](0x2d54d32.c) | `FUN_ram_02d54d32` | 将调用转交给 FUN\_ram\_02d50034，不传入参数。 | 已注释 | — |
| [0x2d54d3e](0x2d54d3e.c) | `FUN_ram_02d54d3e` | 将调用转交给 FUN\_ram\_02d5012c，不传入参数。 | 已注释 | — |
| [0x2d54d4a](0x2d54d4a.c) | `FUN_ram_02d54d4a` | 将调用转交给 FUN\_ram\_02d50218，不传入参数。 | 已注释 | — |
| [0x2d54d56](0x2d54d56.c) | `FUN_ram_02d54d56` | 将调用转交给 FUN\_ram\_02d509ec，不传入参数。 | 已注释 | — |
| [0x2d54d62](0x2d54d62.c) | `FUN_ram_02d54d62` | 将调用转交给 FUN\_ram\_02d50b2c，不传入参数。 | 已注释 | — |
| [0x2d54d6e](0x2d54d6e.c) | `FUN_ram_02d54d6e` | 将调用转交给 FUN\_ram\_02d54360，不传入参数。 | 已注释 | — |
| [0x2d54d7a](0x2d54d7a.c) | `FUN_ram_02d54d7a` | 将调用转交给 FUN\_ram\_02d54412，不传入参数。 | 已注释 | — |
| [0x2d54d86](0x2d54d86.c) | `FUN_ram_02d54d86` | 将调用转交给 FUN\_ram\_02d544c4，不传入参数。 | 已注释 | — |
| [0x2d54d92](0x2d54d92.c) | `FUN_ram_02d54d92` | 将调用转交给 FUN\_ram\_02d54568，不传入参数。 | 已注释 | — |
| [0x2d54d9e](0x2d54d9e.c) | `FUN_ram_02d54d9e` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54dae](0x2d54dae.c) | `FUN_ram_02d54dae` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54dbe](0x2d54dbe.c) | `FUN_ram_02d54dbe` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54dce](0x2d54dce.c) | `FUN_ram_02d54dce` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54dde](0x2d54dde.c) | `FUN_ram_02d54dde` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54dee](0x2d54dee.c) | `FUN_ram_02d54dee` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54e06](0x2d54e06.c) | `FUN_ram_02d54e06` | 将调用转交给 FUN\_ram\_02d5422c。 | 已注释 | — |
| [0x2d54e1e](0x2d54e1e.c) | `FUN_ram_02d54e1e` | 将调用转交给 FUN\_ram\_02d52ad4，不传入参数。 | 已注释 | — |
| [0x2d54e2a](0x2d54e2a.c) | `FUN_ram_02d54e2a` | 将调用转交给 FUN\_ram\_02d52ba8，不传入参数。 | 已注释 | — |
| [0x2d54e36](0x2d54e36.c) | `FUN_ram_02d54e36` | 将调用转交给 FUN\_ram\_02d52c66，不传入参数。 | 已注释 | — |
| [0x2d54e42](0x2d54e42.c) | `FUN_ram_02d54e42` | 将调用转交给 FUN\_ram\_02d52cd6，不传入参数。 | 已注释 | — |
| [0x2d54e4e](0x2d54e4e.c) | `FUN_ram_02d54e4e` | 直接返回常量 0。 | 已注释 | — |
| [0x2d54e58](0x2d54e58.c) | `FUN_ram_02d54e58` | 直接返回常量 0。 | 已注释 | — |
| [0x2d54e62](0x2d54e62.c) | `FUN_ram_02d54e62` | 将调用转交给 FUN\_ram\_02d50e6c，不传入参数。 | 已注释 | — |
| [0x2d54e6e](0x2d54e6e.c) | `FUN_ram_02d54e6e` | 将调用转交给 FUN\_ram\_02d50c6c，不传入参数。 | 已注释 | — |
| [0x2d54e7a](0x2d54e7a.c) | `FUN_ram_02d54e7a` | 将调用转交给 FUN\_ram\_02d5486e，不传入参数。 | 已注释 | — |
| [0x2d54e86](0x2d54e86.c) | `FUN_ram_02d54e86` | 将调用转交给 FUN\_ram\_02d548b0，不传入参数。 | 已注释 | — |
| [0x2d54e92](0x2d54e92.c) | `FUN_ram_02d54e92` | 将调用转交给 FUN\_ram\_02d548f2，不传入参数。 | 已注释 | — |
| [0x2d54e9e](0x2d54e9e.c) | `FUN_ram_02d54e9e` | 将调用转交给 FUN\_ram\_02d52598，不传入参数。 | 已注释 | — |
| [0x2d54eaa](0x2d54eaa.c) | `FUN_ram_02d54eaa` | 将调用转交给 FUN\_ram\_02d52558，不传入参数。 | 已注释 | — |
| [0x2d54eb6](0x2d54eb6.c) | `FUN_ram_02d54eb6` | 将调用转交给 FUN\_ram\_02d5267c，不传入参数。 | 已注释 | — |
| [0x2d54ec2](0x2d54ec2.c) | `FUN_ram_02d54ec2` | 将调用转交给 FUN\_ram\_02d52750，不传入参数。 | 已注释 | — |
| [0x2d54ece](0x2d54ece.c) | `FUN_ram_02d54ece` | 将调用转交给 FUN\_ram\_02d52794，不传入参数。 | 已注释 | — |
| [0x2d54eda](0x2d54eda.c) | `FUN_ram_02d54eda` | 将调用转交给 FUN\_ram\_02d527d2，不传入参数。 | 已注释 | — |
| [0x2d54ee6](0x2d54ee6.c) | `FUN_ram_02d54ee6` | 将调用转交给 FUN\_ram\_02d52814，不传入参数。 | 已注释 | — |
| [0x2d54ef2](0x2d54ef2.c) | `FUN_ram_02d54ef2` | 将调用转交给 FUN\_ram\_02d52838，不传入参数。 | 已注释 | — |
| [0x2d54efe](0x2d54efe.c) | `FUN_ram_02d54efe` | 将调用转交给 FUN\_ram\_02d52892，不传入参数。 | 已注释 | — |
| [0x2d54f0a](0x2d54f0a.c) | `FUN_ram_02d54f0a` | 将调用转交给 FUN\_ram\_02d5138a，不传入参数。 | 已注释 | — |
| [0x2d54f16](0x2d54f16.c) | `FUN_ram_02d54f16` | 将调用转交给 FUN\_ram\_02d522b0，不传入参数。 | 已注释 | — |
| [0x2d54f22](0x2d54f22.c) | `FUN_ram_02d54f22` | 将调用转交给 FUN\_ram\_02d523a0，不传入参数。 | 已注释 | — |
| [0x2d54f2e](0x2d54f2e.c) | `FUN_ram_02d54f2e` | 将调用转交给 FUN\_ram\_02d52418，不传入参数。 | 已注释 | — |
| [0x2d54f3a](0x2d54f3a.c) | `FUN_ram_02d54f3a` | 将调用转交给 FUN\_ram\_02d52490，不传入参数。 | 已注释 | — |
| [0x2d54f46](0x2d54f46.c) | `FUN_ram_02d54f46` | 将调用转交给 FUN\_ram\_02d52508，不传入参数。 | 已注释 | — |
| [0x2d54f52](0x2d54f52.c) | `FUN_ram_02d54f52` | 将调用转交给 FUN\_ram\_02d52328，不传入参数。 | 已注释 | — |
| [0x2d54f5e](0x2d54f5e.c) | `FUN_ram_02d54f5e` | 将调用转交给 FUN\_ram\_02d5132e，不传入参数。 | 已注释 | — |
| [0x2d54f6a](0x2d54f6a.c) | `FUN_ram_02d54f6a` | 将调用转交给 FUN\_ram\_02d4e3be，不传入参数。 | 已注释 | — |
| [0x2d54f76](0x2d54f76.c) | `FUN_ram_02d54f76` | 将调用转交给 FUN\_ram\_02d52a40，不传入参数。 | 已注释 | — |
| [0x2d54f82](0x2d54f82.c) | `FUN_ram_02d54f82` | 将调用转交给 FUN\_ram\_02d4fcc0，不传入参数。 | 已注释 | — |
| [0x2d54f8e](0x2d54f8e.c) | `FUN_ram_02d54f8e` | 将调用转交给 FUN\_ram\_02d4fcdc，不传入参数。 | 已注释 | — |
| [0x2d54f9a](0x2d54f9a.c) | `FUN_ram_02d54f9a` | 功能未能确认；调用 FUN\_ram\_02d4f778。 | 待确认 | — |
| [0x2d54fb8](0x2d54fb8.c) | `FUN_ram_02d54fb8` | 功能未能确认；调用 FUN\_ram\_02d4ec5a。 | 待确认 | — |
| [0x2d54fd6](0x2d54fd6.c) | `FUN_ram_02d54fd6` | 将调用转交给 FUN\_ram\_02d4eb9e，不传入参数。 | 已注释 | — |
| [0x2d54fe2](0x2d54fe2.c) | `FUN_ram_02d54fe2` | 将调用转交给 FUN\_ram\_02d5464e，不传入参数。 | 已注释 | — |
| [0x2d54fee](0x2d54fee.c) | `FUN_ram_02d54fee` | 将调用转交给 FUN\_ram\_02d54716，不传入参数。 | 已注释 | — |
| [0x2d54ffa](0x2d54ffa.c) | `FUN_ram_02d54ffa` | 将调用转交给 FUN\_ram\_02d546dc，不传入参数。 | 已注释 | — |
| [0x2d55006](0x2d55006.c) | `FUN_ram_02d55006` | 将调用转交给 FUN\_ram\_02d50f9e，不传入参数。 | 已注释 | — |
| [0x2d55012](0x2d55012.c) | `FUN_ram_02d55012` | 将调用转交给 FUN\_ram\_02d5474e，不传入参数。 | 已注释 | — |
| [0x2d5501e](0x2d5501e.c) | `FUN_ram_02d5501e` | 将调用转交给 FUN\_ram\_02d5478e，不传入参数。 | 已注释 | — |
| [0x2d5502a](0x2d5502a.c) | `FUN_ram_02d5502a` | 将调用转交给 FUN\_ram\_02d547c8，不传入参数。 | 已注释 | — |
| [0x2d55036](0x2d55036.c) | `FUN_ram_02d55036` | 将调用转交给 FUN\_ram\_02d54972，不传入参数。 | 已注释 | — |
| [0x2d55042](0x2d55042.c) | `FUN_ram_02d55042` | 将调用转交给 FUN\_ram\_02d549f4，不传入参数。 | 已注释 | — |
| [0x2d5504e](0x2d5504e.c) | `FUN_ram_02d5504e` | 将调用转交给 FUN\_ram\_02d54b52，不传入参数。 | 已注释 | — |
| [0x2d5505a](0x2d5505a.c) | `FUN_ram_02d5505a` | 功能未能确认；可见将 0 写入 param\_1 偏移 100 处的操作。 | 待确认 | — |
| [0x2d55130](0x2d55130.c) | `FUN_ram_02d55130` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d55164](0x2d55164.c) | `FUN_ram_02d55164` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d551a4](0x2d551a4.c) | `FUN_ram_02d551a4` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d551d8](0x2d551d8.c) | `FUN_ram_02d551d8` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5520a](0x2d5520a.c) | `FUN_ram_02d5520a` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5523e](0x2d5523e.c) | `FUN_ram_02d5523e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55276](0x2d55276.c) | `FUN_ram_02d55276` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d552b8](0x2d552b8.c) | `FUN_ram_02d552b8` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d552fc](0x2d552fc.c) | `FUN_ram_02d552fc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5533e](0x2d5533e.c) | `FUN_ram_02d5533e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55382](0x2d55382.c) | `FUN_ram_02d55382` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d553b6](0x2d553b6.c) | `FUN_ram_02d553b6` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d553ee](0x2d553ee.c) | `FUN_ram_02d553ee` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2d5541e](0x2d5541e.c) | `FUN_ram_02d5541e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5545a](0x2d5545a.c) | `FUN_ram_02d5545a` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d554a8](0x2d554a8.c) | `FUN_ram_02d554a8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d554e8](0x2d554e8.c) | `FUN_ram_02d554e8` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55522](0x2d55522.c) | `FUN_ram_02d55522` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5555e](0x2d5555e.c) | `FUN_ram_02d5555e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5559a](0x2d5559a.c) | `FUN_ram_02d5559a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2d555d4](0x2d555d4.c) | `FUN_ram_02d555d4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x3e 处的操作。 | 待确认 | — |
| [0x2d55604](0x2d55604.c) | `FUN_ram_02d55604` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55644](0x2d55644.c) | `FUN_ram_02d55644` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x42 处的操作。 | 待确认 | — |
| [0x2d55674](0x2d55674.c) | `FUN_ram_02d55674` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2d556a4](0x2d556a4.c) | `FUN_ram_02d556a4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x46 处的操作。 | 待确认 | — |
| [0x2d556d4](0x2d556d4.c) | `FUN_ram_02d556d4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x2d55704](0x2d55704.c) | `FUN_ram_02d55704` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55742](0x2d55742.c) | `FUN_ram_02d55742` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55786](0x2d55786.c) | `FUN_ram_02d55786` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d557ca](0x2d557ca.c) | `FUN_ram_02d557ca` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x4e 处的操作。 | 待确认 | — |
| [0x2d557fa](0x2d557fa.c) | `FUN_ram_02d557fa` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2d5582a](0x2d5582a.c) | `FUN_ram_02d5582a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x52 处的操作。 | 待确认 | — |
| [0x2d5585a](0x2d5585a.c) | `FUN_ram_02d5585a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d5588a](0x2d5588a.c) | `FUN_ram_02d5588a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x56 处的操作。 | 待确认 | — |
| [0x2d558ba](0x2d558ba.c) | `FUN_ram_02d558ba` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x2d558ea](0x2d558ea.c) | `FUN_ram_02d558ea` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5591c](0x2d5591c.c) | `FUN_ram_02d5591c` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5594e](0x2d5594e.c) | `FUN_ram_02d5594e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55982](0x2d55982.c) | `FUN_ram_02d55982` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d559b8](0x2d559b8.c) | `FUN_ram_02d559b8` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d559ea](0x2d559ea.c) | `FUN_ram_02d559ea` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55a1c](0x2d55a1c.c) | `FUN_ram_02d55a1c` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55a4e](0x2d55a4e.c) | `FUN_ram_02d55a4e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55a80](0x2d55a80.c) | `FUN_ram_02d55a80` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55ab2](0x2d55ab2.c) | `FUN_ram_02d55ab2` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55ae6](0x2d55ae6.c) | `FUN_ram_02d55ae6` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55b18](0x2d55b18.c) | `FUN_ram_02d55b18` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55b4a](0x2d55b4a.c) | `FUN_ram_02d55b4a` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55b7c](0x2d55b7c.c) | `FUN_ram_02d55b7c` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55bae](0x2d55bae.c) | `FUN_ram_02d55bae` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55be6](0x2d55be6.c) | `FUN_ram_02d55be6` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55c1e](0x2d55c1e.c) | `FUN_ram_02d55c1e` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55c50](0x2d55c50.c) | `FUN_ram_02d55c50` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55c82](0x2d55c82.c) | `FUN_ram_02d55c82` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55cb4](0x2d55cb4.c) | `FUN_ram_02d55cb4` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55ce6](0x2d55ce6.c) | `FUN_ram_02d55ce6` | 功能未能确认；调用 FUN\_ram\_02d50f68、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d55d18](0x2d55d18.c) | `FUN_ram_02d55d18` | 返回表达式 (param\_1 &amp; param\_2) != 0 的值。 | 已注释 | — |
| [0x2d55d28](0x2d55d28.c) | `FUN_ram_02d55d28` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x2d55d36](0x2d55d36.c) | `FUN_ram_02d55d36` | 返回表达式 param\_1 != param\_2 的值。 | 已注释 | — |
| [0x2d55d46](0x2d55d46.c) | `FUN_ram_02d55d46` | 返回表达式 param\_2 &lt;= param\_1 的值。 | 已注释 | — |
| [0x2d55d54](0x2d55d54.c) | `FUN_ram_02d55d54` | 返回表达式 param\_2 &lt; param\_1 的值。 | 已注释 | — |
| [0x2d55d60](0x2d55d60.c) | `FUN_ram_02d55d60` | 返回表达式 param\_1 &lt;= param\_2 的值。 | 已注释 | — |
| [0x2d55d6e](0x2d55d6e.c) | `FUN_ram_02d55d6e` | 返回表达式 param\_1 &lt; param\_2 的值。 | 已注释 | — |
| [0x2d55d7a](0x2d55d7a.c) | `FUN_ram_02d55d7a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d55da0](0x2d55da0.c) | `FUN_ram_02d55da0` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d55dc8](0x2d55dc8.c) | `FUN_ram_02d55dc8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d55df2](0x2d55df2.c) | `FUN_ram_02d55df2` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d55e1a](0x2d55e1a.c) | `FUN_ram_02d55e1a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d55ea0](0x2d55ea0.c) | `FUN_ram_02d55ea0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d55f30](0x2d55f30.c) | `FUN_ram_02d55f30` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d55fd4](0x2d55fd4.c) | `FUN_ram_02d55fd4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5605e](0x2d5605e.c) | `FUN_ram_02d5605e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d560e8](0x2d560e8.c) | `FUN_ram_02d560e8` | 功能未能确认；调用 FUN\_ram\_02d5520a。 | 待确认 | — |
| [0x2d5615e](0x2d5615e.c) | `FUN_ram_02d5615e` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d561e6](0x2d561e6.c) | `FUN_ram_02d561e6` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d56268](0x2d56268.c) | `FUN_ram_02d56268` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d562f6](0x2d562f6.c) | `FUN_ram_02d562f6` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d56370](0x2d56370.c) | `FUN_ram_02d56370` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d563ee](0x2d563ee.c) | `FUN_ram_02d563ee` | 功能未能确认；调用 FUN\_ram\_02d5520a、FUN\_ram\_02d5523e。 | 待确认 | — |
| [0x2d5645c](0x2d5645c.c) | `FUN_ram_02d5645c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d564f2](0x2d564f2.c) | `FUN_ram_02d564f2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d56588](0x2d56588.c) | `FUN_ram_02d56588` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5661e](0x2d5661e.c) | `FUN_ram_02d5661e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d56660](0x2d56660.c) | `FUN_ram_02d56660` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d566d2](0x2d566d2.c) | `FUN_ram_02d566d2` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d56744](0x2d56744.c) | `FUN_ram_02d56744` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d567b6](0x2d567b6.c) | `FUN_ram_02d567b6` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d56814](0x2d56814.c) | `FUN_ram_02d56814` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5689c](0x2d5689c.c) | `FUN_ram_02d5689c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2d5690c](0x2d5690c.c) | `FUN_ram_02d5690c` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d56952](0x2d56952.c) | `FUN_ram_02d56952` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d56964](0x2d56964.c) | `FUN_ram_02d56964` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2d5697e](0x2d5697e.c) | `FUN_ram_02d5697e` | 功能未能确认；调用 FUN\_ram\_02d553b6、FUN\_ram\_02d5523e。 | 待确认 | — |
| [0x2d569a2](0x2d569a2.c) | `FUN_ram_02d569a2` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d569d6](0x2d569d6.c) | `FUN_ram_02d569d6` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d56a06](0x2d56a06.c) | `FUN_ram_02d56a06` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d56a4a](0x2d56a4a.c) | `FUN_ram_02d56a4a` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d56b32](0x2d56b32.c) | `FUN_ram_02d56b32` | 将调用转交给 FUN\_ram\_02d5523e。 | 已注释 | — |
| [0x2d56b40](0x2d56b40.c) | `FUN_ram_02d56b40` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d56c3e](0x2d56c3e.c) | `FUN_ram_02d56c3e` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2d56d54](0x2d56d54.c) | `FUN_ram_02d56d54` | 功能未能确认；检查条件 param\_2 == 4。 | 待确认 | — |
| [0x2d56ed8](0x2d56ed8.c) | `FUN_ram_02d56ed8` | 功能未能确认；根据 local\_20 分派处理分支。 | 待确认 | — |
| [0x2d57060](0x2d57060.c) | `FUN_ram_02d57060` | 功能未能确认；检查 uVar3 与掩码 0xf0000 按位与的结果是否为零。 | 待确认 | — |
| [0x2d57134](0x2d57134.c) | `FUN_ram_02d57134` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d56b40。 | 待确认 | — |
| [0x2d5726a](0x2d5726a.c) | `FUN_ram_02d5726a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d57280](0x2d57280.c) | `FUN_ram_02d57280` | 功能未能确认；调用 FUN\_ram\_02e6bdf8。 | 待确认 | — |
| [0x2d572aa](0x2d572aa.c) | `FUN_ram_02d572aa` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d57320](0x2d57320.c) | `FUN_ram_02d57320` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d57472](0x2d57472.c) | `FUN_ram_02d57472` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d574ae](0x2d574ae.c) | `FUN_ram_02d574ae` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d574e8](0x2d574e8.c) | `FUN_ram_02d574e8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5751e](0x2d5751e.c) | `FUN_ram_02d5751e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d57554](0x2d57554.c) | `FUN_ram_02d57554` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d575c8](0x2d575c8.c) | `FUN_ram_02d575c8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5765c](0x2d5765c.c) | `FUN_ram_02d5765c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d576d6](0x2d576d6.c) | `FUN_ram_02d576d6` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x32 处的操作。 | 待确认 | — |
| [0x2d57722](0x2d57722.c) | `FUN_ram_02d57722` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d57796](0x2d57796.c) | `FUN_ram_02d57796` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5792c](0x2d5792c.c) | `FUN_ram_02d5792c` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x163 处的操作。 | 待确认 | — |
| [0x2d579aa](0x2d579aa.c) | `FUN_ram_02d579aa` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2d57a60](0x2d57a60.c) | `FUN_ram_02d57a60` | 功能未能确认；调用 FUN\_ram\_02d55b4a、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d57b38](0x2d57b38.c) | `FUN_ram_02d57b38` | 功能未能确认；调用 FUN\_ram\_02d55b4a、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d57c14](0x2d57c14.c) | `FUN_ram_02d57c14` | 功能未能确认；调用 FUN\_ram\_02d55b4a、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d57cdc](0x2d57cdc.c) | `FUN_ram_02d57cdc` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x163 处的操作。 | 待确认 | — |
| [0x2d57e20](0x2d57e20.c) | `FUN_ram_02d57e20` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d57e98](0x2d57e98.c) | `FUN_ram_02d57e98` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d57f0e](0x2d57f0e.c) | `FUN_ram_02d57f0e` | 功能未能确认；调用 FUN\_ram\_02d55b4a、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d57fec](0x2d57fec.c) | `FUN_ram_02d57fec` | 功能未能确认；调用 FUN\_ram\_02d55b4a、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d580c4](0x2d580c4.c) | `FUN_ram_02d580c4` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d581ea](0x2d581ea.c) | `FUN_ram_02d581ea` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x2f 处的操作。 | 待确认 | — |
| [0x2d5824c](0x2d5824c.c) | `FUN_ram_02d5824c` | 功能未能确认；调用 FUN\_ram\_02d57a60、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d582e8](0x2d582e8.c) | `FUN_ram_02d582e8` | 功能未能确认；调用 FUN\_ram\_02d57b38、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d58378](0x2d58378.c) | `FUN_ram_02d58378` | 功能未能确认；调用 FUN\_ram\_02d55a1c、FUN\_ram\_02d625da。 | 待确认 | — |
| [0x2d58470](0x2d58470.c) | `FUN_ram_02d58470` | 功能未能确认；调用 FUN\_ram\_02d55a4e、FUN\_ram\_02d57c14。 | 待确认 | — |
| [0x2d5850a](0x2d5850a.c) | `FUN_ram_02d5850a` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d585c4](0x2d585c4.c) | `FUN_ram_02d585c4` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d558ba。 | 待确认 | — |
| [0x2d58672](0x2d58672.c) | `FUN_ram_02d58672` | 功能未能确认；调用 FUN\_ram\_02d57a60、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5870e](0x2d5870e.c) | `FUN_ram_02d5870e` | 功能未能确认；调用 FUN\_ram\_02d54cf6、FUN\_ram\_02d5765c。 | 待确认 | — |
| [0x2d58752](0x2d58752.c) | `FUN_ram_02d58752` | 功能未能确认；调用 FUN\_ram\_02d60c64、FUN\_ram\_02d54cf6。 | 待确认 | — |
| [0x2d587d6](0x2d587d6.c) | `FUN_ram_02d587d6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5889e](0x2d5889e.c) | `FUN_ram_02d5889e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d58960](0x2d58960.c) | `FUN_ram_02d58960` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d58a22](0x2d58a22.c) | `FUN_ram_02d58a22` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d58bd0](0x2d58bd0.c) | `FUN_ram_02d58bd0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d58c32](0x2d58c32.c) | `FUN_ram_02d58c32` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d58c6a](0x2d58c6a.c) | `FUN_ram_02d58c6a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d58ca2](0x2d58ca2.c) | `FUN_ram_02d58ca2` | 功能未能确认；调用 FUN\_ram\_02d57554、FUN\_ram\_02d57472。 | 待确认 | — |
| [0x2d58cdc](0x2d58cdc.c) | `FUN_ram_02d58cdc` | 将调用转交给 FUN\_ram\_02d575c8，不传入参数。 | 已注释 | — |
| [0x2d58ce8](0x2d58ce8.c) | `FUN_ram_02d58ce8` | 将调用转交给 FUN\_ram\_02d574ae，不传入参数。 | 已注释 | — |
| [0x2d58cf4](0x2d58cf4.c) | `FUN_ram_02d58cf4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d590ce](0x2d590ce.c) | `FUN_ram_02d590ce` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d54c5e。 | 待确认 | — |
| [0x2d59216](0x2d59216.c) | `FUN_ram_02d59216` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d592ec](0x2d592ec.c) | `FUN_ram_02d592ec` | 功能未能确认；可见将 1 写入 iVar1 偏移 0xfd 处的操作。 | 待确认 | — |
| [0x2d593da](0x2d593da.c) | `FUN_ram_02d593da` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d594a6](0x2d594a6.c) | `FUN_ram_02d594a6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2d5957e](0x2d5957e.c) | `FUN_ram_02d5957e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d5fe22。 | 待确认 | — |
| [0x2d597b6](0x2d597b6.c) | `FUN_ram_02d597b6` | 功能未能确认；调用 FUN\_ram\_02d54f9a、FUN\_ram\_02d54f8e。 | 待确认 | — |
| [0x2d59802](0x2d59802.c) | `FUN_ram_02d59802` | 功能未能确认；调用 FUN\_ram\_02d62596、FUN\_ram\_02d5fe48。 | 待确认 | — |
| [0x2d5993c](0x2d5993c.c) | `FUN_ram_02d5993c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d625da。 | 待确认 | — |
| [0x2d59a78](0x2d59a78.c) | `FUN_ram_02d59a78` | 功能未能确认；检查条件 param\_1 == 0xffff。 | 待确认 | — |
| [0x2d59b8c](0x2d59b8c.c) | `FUN_ram_02d59b8c` | 功能未能确认；调用 FUN\_ram\_02d5fd96、FUN\_ram\_02d54c76。 | 待确认 | — |
| [0x2d59c0a](0x2d59c0a.c) | `FUN_ram_02d59c0a` | 功能未能确认；调用 FUN\_ram\_02d597b6、FUN\_ram\_02d582e8。 | 待确认 | — |
| [0x2d59ce4](0x2d59ce4.c) | `FUN_ram_02d59ce4` | 功能未能确认；调用 FUN\_ram\_02d57722、FUN\_ram\_02d57f0e。 | 待确认 | — |
| [0x2d59df2](0x2d59df2.c) | `FUN_ram_02d59df2` | 功能未能确认；调用 FUN\_ram\_02d5fe22、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5a010](0x2d5a010.c) | `FUN_ram_02d5a010` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d5fe22。 | 待确认 | — |
| [0x2d5a188](0x2d5a188.c) | `FUN_ram_02d5a188` | 功能未能确认；根据 \*(undefined1 \*)(param\_1 + 0x6f) 分派处理分支。 | 待确认 | — |
| [0x2d5a53c](0x2d5a53c.c) | `FUN_ram_02d5a53c` | 功能未能确认；调用 FUN\_ram\_02d54f16、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5a7cc](0x2d5a7cc.c) | `FUN_ram_02d5a7cc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d575c8。 | 待确认 | — |
| [0x2d5a9e6](0x2d5a9e6.c) | `FUN_ram_02d5a9e6` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d5af54](0x2d5af54.c) | `FUN_ram_02d5af54` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d54f0a。 | 待确认 | — |
| [0x2d5b078](0x2d5b078.c) | `FUN_ram_02d5b078` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5b234](0x2d5b234.c) | `FUN_ram_02d5b234` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5b31a](0x2d5b31a.c) | `FUN_ram_02d5b31a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5b3f8](0x2d5b3f8.c) | `FUN_ram_02d5b3f8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5b4d4](0x2d5b4d4.c) | `FUN_ram_02d5b4d4` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d5b5a8](0x2d5b5a8.c) | `FUN_ram_02d5b5a8` | 功能未能确认；调用 FUN\_ram\_02d55164、FUN\_ram\_02d58c32。 | 待确认 | — |
| [0x2d5b680](0x2d5b680.c) | `FUN_ram_02d5b680` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5b712](0x2d5b712.c) | `FUN_ram_02d5b712` | 功能未能确认；调用 FUN\_ram\_02d5b680、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5b800](0x2d5b800.c) | `FUN_ram_02d5b800` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5b8ae](0x2d5b8ae.c) | `FUN_ram_02d5b8ae` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5b988](0x2d5b988.c) | `FUN_ram_02d5b988` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5ba2a](0x2d5ba2a.c) | `FUN_ram_02d5ba2a` | 功能未能确认；调用 FUN\_ram\_02d5b800、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5baaa](0x2d5baaa.c) | `FUN_ram_02d5baaa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5bb96](0x2d5bb96.c) | `FUN_ram_02d5bb96` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d5bd46](0x2d5bd46.c) | `FUN_ram_02d5bd46` | 功能未能确认；调用 FUN\_ram\_02d5b680、FUN\_ram\_02d5baaa。 | 待确认 | — |
| [0x2d5bdf2](0x2d5bdf2.c) | `FUN_ram_02d5bdf2` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5cd48](0x2d5cd48.c) | `FUN_ram_02d5cd48` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5ce0a](0x2d5ce0a.c) | `FUN_ram_02d5ce0a` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5cea6](0x2d5cea6.c) | `FUN_ram_02d5cea6` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5cf52](0x2d5cf52.c) | `FUN_ram_02d5cf52` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5cffe](0x2d5cffe.c) | `FUN_ram_02d5cffe` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d5591c。 | 待确认 | — |
| [0x2d5d06a](0x2d5d06a.c) | `FUN_ram_02d5d06a` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5d12a](0x2d5d12a.c) | `FUN_ram_02d5d12a` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5d1d6](0x2d5d1d6.c) | `FUN_ram_02d5d1d6` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d5594e。 | 待确认 | — |
| [0x2d5d250](0x2d5d250.c) | `FUN_ram_02d5d250` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5d310](0x2d5d310.c) | `FUN_ram_02d5d310` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5d39e](0x2d5d39e.c) | `FUN_ram_02d5d39e` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5d42c](0x2d5d42c.c) | `FUN_ram_02d5d42c` | 功能未能确认；调用 FUN\_ram\_02d57554、FUN\_ram\_02d54ffa。 | 待确认 | — |
| [0x2d5d522](0x2d5d522.c) | `FUN_ram_02d5d522` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5d714](0x2d5d714.c) | `FUN_ram_02d5d714` | 功能未能确认；调用 FUN\_ram\_02d57554、FUN\_ram\_02d54ffa。 | 待确认 | — |
| [0x2d5d912](0x2d5d912.c) | `FUN_ram_02d5d912` | 功能未能确认；调用 FUN\_ram\_02d57554、FUN\_ram\_02d54ffa。 | 待确认 | — |
| [0x2d5d99a](0x2d5d99a.c) | `FUN_ram_02d5d99a` | 功能未能确认；调用 FUN\_ram\_02d57554、FUN\_ram\_02d54ffa。 | 待确认 | — |
| [0x2d5db1a](0x2d5db1a.c) | `FUN_ram_02d5db1a` | 功能未能确认；调用 FUN\_ram\_02d54f9a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5db90](0x2d5db90.c) | `FUN_ram_02d5db90` | 功能未能确认；调用 FUN\_ram\_02d54fb8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5dc06](0x2d5dc06.c) | `FUN_ram_02d5dc06` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5dc82](0x2d5dc82.c) | `FUN_ram_02d5dc82` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d58ca2。 | 待确认 | — |
| [0x2d5dd5e](0x2d5dd5e.c) | `FUN_ram_02d5dd5e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5dde8](0x2d5dde8.c) | `FUN_ram_02d5dde8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5dedc](0x2d5dedc.c) | `FUN_ram_02d5dedc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d55b7c。 | 待确认 | — |
| [0x2d5df6a](0x2d5df6a.c) | `FUN_ram_02d5df6a` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d5e178](0x2d5e178.c) | `FUN_ram_02d5e178` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5e218](0x2d5e218.c) | `FUN_ram_02d5e218` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5e2d4](0x2d5e2d4.c) | `FUN_ram_02d5e2d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5e374](0x2d5e374.c) | `FUN_ram_02d5e374` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5e414](0x2d5e414.c) | `FUN_ram_02d5e414` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d5e4c6](0x2d5e4c6.c) | `FUN_ram_02d5e4c6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e520](0x2d5e520.c) | `FUN_ram_02d5e520` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e57a](0x2d5e57a.c) | `FUN_ram_02d5e57a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e5d4](0x2d5e5d4.c) | `FUN_ram_02d5e5d4` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5e63a](0x2d5e63a.c) | `FUN_ram_02d5e63a` | 功能未能确认；调用 FUN\_ram\_02d576d6、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e698](0x2d5e698.c) | `FUN_ram_02d5e698` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d574ae。 | 待确认 | — |
| [0x2d5e6fe](0x2d5e6fe.c) | `FUN_ram_02d5e6fe` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5e86a](0x2d5e86a.c) | `FUN_ram_02d5e86a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e8c4](0x2d5e8c4.c) | `FUN_ram_02d5e8c4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e91e](0x2d5e91e.c) | `FUN_ram_02d5e91e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e978](0x2d5e978.c) | `FUN_ram_02d5e978` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5e9d2](0x2d5e9d2.c) | `FUN_ram_02d5e9d2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5ea2c](0x2d5ea2c.c) | `FUN_ram_02d5ea2c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5ea8a](0x2d5ea8a.c) | `FUN_ram_02d5ea8a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5eae4](0x2d5eae4.c) | `FUN_ram_02d5eae4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xfe 处的操作。 | 待确认 | — |
| [0x2d5eb4c](0x2d5eb4c.c) | `FUN_ram_02d5eb4c` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5ebfc](0x2d5ebfc.c) | `FUN_ram_02d5ebfc` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d6316e。 | 待确认 | — |
| [0x2d5ec2a](0x2d5ec2a.c) | `FUN_ram_02d5ec2a` | 功能未能确认；调用 FUN\_ram\_02d54cd2、FUN\_ram\_02d57722。 | 待确认 | — |
| [0x2d5ed0a](0x2d5ed0a.c) | `FUN_ram_02d5ed0a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5eda6](0x2d5eda6.c) | `FUN_ram_02d5eda6` | 功能未能确认；调用 FUN\_ram\_02d55a4e、FUN\_ram\_02d57c14。 | 待确认 | — |
| [0x2d5edde](0x2d5edde.c) | `FUN_ram_02d5edde` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5ee1a](0x2d5ee1a.c) | `FUN_ram_02d5ee1a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5ee76](0x2d5ee76.c) | `FUN_ram_02d5ee76` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5eed4](0x2d5eed4.c) | `FUN_ram_02d5eed4` | 功能未能确认；根据 \*(uint \*)(unaff\_gp + 0x1f714) &amp; 0x7fffffff 分派处理分支。 | 待确认 | — |
| [0x2d5efdc](0x2d5efdc.c) | `FUN_ram_02d5efdc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d54cd2。 | 待确认 | — |
| [0x2d5f094](0x2d5f094.c) | `FUN_ram_02d5f094` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d5f0f0](0x2d5f0f0.c) | `FUN_ram_02d5f0f0` | 功能未能确认。 | 待确认 | — |
| [0x2d5f100](0x2d5f100.c) | `FUN_ram_02d5f100` | 将调用转交给 FUN\_ram\_02d55042，不传入参数。 | 已注释 | — |
| [0x2d5f10c](0x2d5f10c.c) | `FUN_ram_02d5f10c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d5f236](0x2d5f236.c) | `FUN_ram_02d5f236` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d528fe。 | 待确认 | — |
| [0x2d5f2ae](0x2d5f2ae.c) | `FUN_ram_02d5f2ae` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d5f3ae](0x2d5f3ae.c) | `FUN_ram_02d5f3ae` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d5f3e2](0x2d5f3e2.c) | `FUN_ram_02d5f3e2` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d5f53c](0x2d5f53c.c) | `FUN_ram_02d5f53c` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d5fb28](0x2d5fb28.c) | `FUN_ram_02d5fb28` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d5fc28](0x2d5fc28.c) | `FUN_ram_02d5fc28` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d5fd70](0x2d5fd70.c) | `FUN_ram_02d5fd70` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d5fd96](0x2d5fd96.c) | `FUN_ram_02d5fd96` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d5fdbc](0x2d5fdbc.c) | `FUN_ram_02d5fdbc` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d5fdee](0x2d5fdee.c) | `FUN_ram_02d5fdee` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d5fe22](0x2d5fe22.c) | `FUN_ram_02d5fe22` | 功能未能确认。 | 待确认 | — |
| [0x2d5fe48](0x2d5fe48.c) | `FUN_ram_02d5fe48` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d5fe8a](0x2d5fe8a.c) | `FUN_ram_02d5fe8a` | 功能未能确认；调用 FUN\_ram\_02d5f3ae、FUN\_ram\_02d5fdbc。 | 待确认 | — |
| [0x2d5fec4](0x2d5fec4.c) | `FUN_ram_02d5fec4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d5ff46](0x2d5ff46.c) | `FUN_ram_02d5ff46` | 功能未能确认；调用 FUN\_ram\_02d5f3ae、FUN\_ram\_02d5fdee。 | 待确认 | — |
| [0x2d5ffb0](0x2d5ffb0.c) | `FUN_ram_02d5ffb0` | 功能未能确认；调用 FUN\_ram\_02d5f3ae、FUN\_ram\_02d5fdee。 | 待确认 | — |
| [0x2d60054](0x2d60054.c) | `FUN_ram_02d60054` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d600c4](0x2d600c4.c) | `FUN_ram_02d600c4` | 将调用转交给 FUN\_ram\_02d5b4d4，不传入参数。 | 已注释 | — |
| [0x2d600e6](0x2d600e6.c) | `FUN_ram_02d600e6` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d60110](0x2d60110.c) | `FUN_ram_02d60110` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d60138](0x2d60138.c) | `FUN_ram_02d60138` | 功能未能确认；调用 FUN\_ram\_02d590ce。 | 待确认 | — |
| [0x2d60152](0x2d60152.c) | `FUN_ram_02d60152` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d58cf4。 | 待确认 | — |
| [0x2d60210](0x2d60210.c) | `FUN_ram_02d60210` | 将调用转交给 FUN\_ram\_02d59216，不传入参数。 | 已注释 | — |
| [0x2d6021c](0x2d6021c.c) | `FUN_ram_02d6021c` | 将调用转交给 FUN\_ram\_02d592ec，不传入参数。 | 已注释 | — |
| [0x2d60228](0x2d60228.c) | `FUN_ram_02d60228` | 将调用转交给 FUN\_ram\_02d5b680，不传入参数。 | 已注释 | — |
| [0x2d60234](0x2d60234.c) | `FUN_ram_02d60234` | 将调用转交给 FUN\_ram\_02d5b800，不传入参数。 | 已注释 | — |
| [0x2d60240](0x2d60240.c) | `FUN_ram_02d60240` | 将调用转交给 FUN\_ram\_02d5baaa，不传入参数。 | 已注释 | — |
| [0x2d6024c](0x2d6024c.c) | `FUN_ram_02d6024c` | 将调用转交给 FUN\_ram\_02d5bdf2，不传入参数。 | 已注释 | — |
| [0x2d60258](0x2d60258.c) | `FUN_ram_02d60258` | 将调用转交给 FUN\_ram\_02d5cd48，不传入参数。 | 已注释 | — |
| [0x2d60264](0x2d60264.c) | `FUN_ram_02d60264` | 将调用转交给 FUN\_ram\_02d5ce0a，不传入参数。 | 已注释 | — |
| [0x2d60270](0x2d60270.c) | `FUN_ram_02d60270` | 功能未能确认；调用 FUN\_ram\_02d5cea6。 | 待确认 | — |
| [0x2d602a6](0x2d602a6.c) | `FUN_ram_02d602a6` | 将调用转交给 FUN\_ram\_02d5cf52，不传入参数。 | 已注释 | — |
| [0x2d602b2](0x2d602b2.c) | `FUN_ram_02d602b2` | 将调用转交给 FUN\_ram\_02d5cffe，不传入参数。 | 已注释 | — |
| [0x2d602be](0x2d602be.c) | `FUN_ram_02d602be` | 功能未能确认；调用 FUN\_ram\_02d5d06a。 | 待确认 | — |
| [0x2d60312](0x2d60312.c) | `FUN_ram_02d60312` | 将调用转交给 FUN\_ram\_02d5d12a，不传入参数。 | 已注释 | — |
| [0x2d6031e](0x2d6031e.c) | `FUN_ram_02d6031e` | 将调用转交给 FUN\_ram\_02d5d1d6，不传入参数。 | 已注释 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d6032a](0x2d6032a.c) | `FUN_ram_02d6032a` | 功能未能确认；调用 FUN\_ram\_02d5d250。 | 待确认 | — |
| [0x2d6035e](0x2d6035e.c) | `FUN_ram_02d6035e` | 将调用转交给 FUN\_ram\_02d5d310，不传入参数。 | 已注释 | — |
| [0x2d6036a](0x2d6036a.c) | `FUN_ram_02d6036a` | 将调用转交给 FUN\_ram\_02d5d42c，不传入参数。 | 已注释 | — |
| [0x2d60376](0x2d60376.c) | `FUN_ram_02d60376` | 将调用转交给 FUN\_ram\_02d5d99a，不传入参数。 | 已注释 | — |
| [0x2d60382](0x2d60382.c) | `FUN_ram_02d60382` | 将调用转交给 FUN\_ram\_02d5d714，不传入参数。 | 已注释 | — |
| [0x2d6038e](0x2d6038e.c) | `FUN_ram_02d6038e` | 将调用转交给 FUN\_ram\_02d5d912，不传入参数。 | 已注释 | — |
| [0x2d6039a](0x2d6039a.c) | `FUN_ram_02d6039a` | 将调用转交给 FUN\_ram\_02d60818，不传入参数。 | 已注释 | — |
| [0x2d603a6](0x2d603a6.c) | `FUN_ram_02d603a6` | 将调用转交给 FUN\_ram\_02d5b078，不传入参数。 | 已注释 | — |
| [0x2d603b2](0x2d603b2.c) | `FUN_ram_02d603b2` | 将调用转交给 FUN\_ram\_02d5db1a，不传入参数。 | 已注释 | — |
| [0x2d603be](0x2d603be.c) | `FUN_ram_02d603be` | 将调用转交给 FUN\_ram\_02d5db90，不传入参数。 | 已注释 | — |
| [0x2d603ca](0x2d603ca.c) | `FUN_ram_02d603ca` | 将调用转交给 FUN\_ram\_02d5dc06，不传入参数。 | 已注释 | — |
| [0x2d603d6](0x2d603d6.c) | `FUN_ram_02d603d6` | 将调用转交给 FUN\_ram\_02d5dc82，不传入参数。 | 已注释 | — |
| [0x2d603e2](0x2d603e2.c) | `FUN_ram_02d603e2` | 将调用转交给 FUN\_ram\_02d5dd5e，不传入参数。 | 已注释 | — |
| [0x2d603ee](0x2d603ee.c) | `FUN_ram_02d603ee` | 将调用转交给 FUN\_ram\_02d5dde8，不传入参数。 | 已注释 | — |
| [0x2d603fa](0x2d603fa.c) | `FUN_ram_02d603fa` | 将调用转交给 FUN\_ram\_02d5dedc，不传入参数。 | 已注释 | — |
| [0x2d60406](0x2d60406.c) | `FUN_ram_02d60406` | 将调用转交给 FUN\_ram\_02d5df6a，不传入参数。 | 已注释 | — |
| [0x2d60412](0x2d60412.c) | `FUN_ram_02d60412` | 将调用转交给 FUN\_ram\_02d5e178，不传入参数。 | 已注释 | — |
| [0x2d6041e](0x2d6041e.c) | `FUN_ram_02d6041e` | 将调用转交给 FUN\_ram\_02d5e218，不传入参数。 | 已注释 | — |
| [0x2d6042a](0x2d6042a.c) | `FUN_ram_02d6042a` | 将调用转交给 FUN\_ram\_02d5e2d4，不传入参数。 | 已注释 | — |
| [0x2d60436](0x2d60436.c) | `FUN_ram_02d60436` | 将调用转交给 FUN\_ram\_02d5e374，不传入参数。 | 已注释 | — |
| [0x2d60442](0x2d60442.c) | `FUN_ram_02d60442` | 功能未能确认；调用 FUN\_ram\_02d5e414。 | 待确认 | — |
| [0x2d60466](0x2d60466.c) | `FUN_ram_02d60466` | 将调用转交给 FUN\_ram\_02d5e4c6，不传入参数。 | 已注释 | — |
| [0x2d60472](0x2d60472.c) | `FUN_ram_02d60472` | 将调用转交给 FUN\_ram\_02d5e520，不传入参数。 | 已注释 | — |
| [0x2d6047e](0x2d6047e.c) | `FUN_ram_02d6047e` | 将调用转交给 FUN\_ram\_02d5e57a，不传入参数。 | 已注释 | — |
| [0x2d6048a](0x2d6048a.c) | `FUN_ram_02d6048a` | 将调用转交给 FUN\_ram\_02d5e63a，不传入参数。 | 已注释 | — |
| [0x2d60496](0x2d60496.c) | `FUN_ram_02d60496` | 将调用转交给 FUN\_ram\_02d5e86a，不传入参数。 | 已注释 | — |
| [0x2d604a2](0x2d604a2.c) | `FUN_ram_02d604a2` | 将调用转交给 FUN\_ram\_02d5e8c4，不传入参数。 | 已注释 | — |
| [0x2d604ae](0x2d604ae.c) | `FUN_ram_02d604ae` | 将调用转交给 FUN\_ram\_02d5e91e，不传入参数。 | 已注释 | — |
| [0x2d604ba](0x2d604ba.c) | `FUN_ram_02d604ba` | 将调用转交给 FUN\_ram\_02d5e978，不传入参数。 | 已注释 | — |
| [0x2d604c6](0x2d604c6.c) | `FUN_ram_02d604c6` | 将调用转交给 FUN\_ram\_02d5e9d2，不传入参数。 | 已注释 | — |
| [0x2d604d2](0x2d604d2.c) | `FUN_ram_02d604d2` | 将调用转交给 FUN\_ram\_02d5ea2c，不传入参数。 | 已注释 | — |
| [0x2d604de](0x2d604de.c) | `FUN_ram_02d604de` | 将调用转交给 FUN\_ram\_02d5ea8a，不传入参数。 | 已注释 | — |
| [0x2d604ea](0x2d604ea.c) | `FUN_ram_02d604ea` | 将调用转交给 FUN\_ram\_02d5eae4，不传入参数。 | 已注释 | — |
| [0x2d604f6](0x2d604f6.c) | `FUN_ram_02d604f6` | 将调用转交给 FUN\_ram\_02d5e6fe，不传入参数。 | 已注释 | — |
| [0x2d60502](0x2d60502.c) | `FUN_ram_02d60502` | 将调用转交给 FUN\_ram\_02d5d39e，不传入参数。 | 已注释 | — |
| [0x2d6050e](0x2d6050e.c) | `FUN_ram_02d6050e` | 将调用转交给 FUN\_ram\_02d5ed0a，不传入参数。 | 已注释 | — |
| [0x2d6051a](0x2d6051a.c) | `FUN_ram_02d6051a` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d60526](0x2d60526.c) | `FUN_ram_02d60526` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d60532](0x2d60532.c) | `FUN_ram_02d60532` | 将调用转交给 FUN\_ram\_02d5ee1a，不传入参数。 | 已注释 | — |
| [0x2d6053e](0x2d6053e.c) | `FUN_ram_02d6053e` | 将调用转交给 FUN\_ram\_02d5ee76，不传入参数。 | 已注释 | — |
| [0x2d6054a](0x2d6054a.c) | `FUN_ram_02d6054a` | 功能未能确认；调用 FUN\_ram\_02d6073a。 | 待确认 | — |
| [0x2d60566](0x2d60566.c) | `FUN_ram_02d60566` | 将调用转交给 FUN\_ram\_02d5eed4，不传入参数。 | 已注释 | — |
| [0x2d60572](0x2d60572.c) | `FUN_ram_02d60572` | 将调用转交给 FUN\_ram\_02d5efdc，不传入参数。 | 已注释 | — |
| [0x2d6057e](0x2d6057e.c) | `FUN_ram_02d6057e` | 将调用转交给 FUN\_ram\_02d5f094，不传入参数。 | 已注释 | — |
| [0x2d6058a](0x2d6058a.c) | `FUN_ram_02d6058a` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d60598](0x2d60598.c) | `FUN_ram_02d60598` | 将调用转交给 FUN\_ram\_02d5f0f0，不传入参数。 | 已注释 | — |
| [0x2d605a4](0x2d605a4.c) | `FUN_ram_02d605a4` | 将调用转交给 FUN\_ram\_02d5f100，不传入参数。 | 已注释 | — |
| [0x2d605b0](0x2d605b0.c) | `FUN_ram_02d605b0` | 功能未能确认；调用 FUN\_ram\_02e44e9e、FUN\_ram\_02d12bec。 | 待确认 | — |
| [0x2d606e4](0x2d606e4.c) | `FUN_ram_02d606e4` | 将调用转交给 FUN\_ram\_02d6072c，不传入参数。 | 已注释 | — |
| [0x2d606f0](0x2d606f0.c) | `FUN_ram_02d606f0` | 功能未能确认。 | 待确认 | — |
| [0x2d606fe](0x2d606fe.c) | `FUN_ram_02d606fe` | 将调用转交给 FUN\_ram\_02d5f10c，不传入参数。 | 已注释 | — |
| [0x2d6070a](0x2d6070a.c) | `FUN_ram_02d6070a` | 将调用转交给 FUN\_ram\_02d5f236，不传入参数。 | 已注释 | — |
| [0x2d60716](0x2d60716.c) | `FUN_ram_02d60716` | 将调用转交给 FUN\_ram\_02d5f2ae，不传入参数。 | 已注释 | — |
| [0x2d60722](0x2d60722.c) | `FUN_ram_02d60722` | 直接返回常量 1。 | 已注释 | — |
| [0x2d6072c](0x2d6072c.c) | `FUN_ram_02d6072c` | 功能未能确认。 | 待确认 | — |
| [0x2d6073a](0x2d6073a.c) | `FUN_ram_02d6073a` | 功能未能确认；检查 uVar4 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2d60818](0x2d60818.c) | `FUN_ram_02d60818` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2d60c64](0x2d60c64.c) | `FUN_ram_02d60c64` | 功能未能确认。 | 待确认 | — |
| [0x2d60c7a](0x2d60c7a.c) | `FUN_ram_02d60c7a` | 功能未能确认；检查条件 param\_1 &lt; 0x3fffffff。 | 待确认 | — |
| [0x2d60cac](0x2d60cac.c) | `FUN_ram_02d60cac` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x8018 处的操作。 | 待确认 | — |
| [0x2d60d20](0x2d60d20.c) | `FUN_ram_02d60d20` | 功能未能确认。 | 待确认 | — |
| [0x2d60d5e](0x2d60d5e.c) | `FUN_ram_02d60d5e` | 功能未能确认。 | 待确认 | — |
| [0x2d60dca](0x2d60dca.c) | `FUN_ram_02d60dca` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x8005 处的操作。 | 待确认 | — |
| [0x2d60e48](0x2d60e48.c) | `FUN_ram_02d60e48` | 功能未能确认；可见返回表达式 uVar5 + 1。 | 待确认 | — |
| [0x2d60e94](0x2d60e94.c) | `FUN_ram_02d60e94` | 功能未能确认。 | 待确认 | — |
| [0x2d60eb4](0x2d60eb4.c) | `FUN_ram_02d60eb4` | 功能未能确认；调用 FUN\_ram\_02d60e94、FUN\_ram\_02d60e48。 | 待确认 | — |
| [0x2d60ede](0x2d60ede.c) | `FUN_ram_02d60ede` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x8005 处的操作。 | 待确认 | — |
| [0x2d60f38](0x2d60f38.c) | `FUN_ram_02d60f38` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d60fcc](0x2d60fcc.c) | `FUN_ram_02d60fcc` | 功能未能确认；调用 FUN\_ram\_02d73b5c、FUN\_ram\_02d73ade。 | 待确认 | — |
| [0x2d61052](0x2d61052.c) | `FUN_ram_02d61052` | 功能未能确认；调用 FUN\_ram\_02d73b5c。 | 待确认 | — |
| [0x2d61070](0x2d61070.c) | `FUN_ram_02d61070` | 功能未能确认。 | 待确认 | — |
| [0x2d61086](0x2d61086.c) | `FUN_ram_02d61086` | 功能未能确认。 | 待确认 | — |
| [0x2d6109c](0x2d6109c.c) | `FUN_ram_02d6109c` | 功能未能确认。 | 待确认 | — |
| [0x2d610b2](0x2d610b2.c) | `FUN_ram_02d610b2` | 功能未能确认。 | 待确认 | — |
| [0x2d610c8](0x2d610c8.c) | `FUN_ram_02d610c8` | 功能未能确认。 | 待确认 | — |
| [0x2d610dc](0x2d610dc.c) | `FUN_ram_02d610dc` | 功能未能确认。 | 待确认 | — |
| [0x2d61108](0x2d61108.c) | `FUN_ram_02d61108` | 功能未能确认。 | 待确认 | — |
| [0x2d6111c](0x2d6111c.c) | `FUN_ram_02d6111c` | 功能未能确认。 | 待确认 | — |
| [0x2d61134](0x2d61134.c) | `FUN_ram_02d61134` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d613ba](0x2d613ba.c) | `FUN_ram_02d613ba` | 功能未能确认。 | 待确认 | — |
| [0x2d613d4](0x2d613d4.c) | `FUN_ram_02d613d4` | 功能未能确认。 | 待确认 | — |
| [0x2d6142a](0x2d6142a.c) | `FUN_ram_02d6142a` | 功能未能确认；调用 FUN\_ram\_02d60dca、FUN\_ram\_02d60eb4。 | 待确认 | — |
| [0x2d6144e](0x2d6144e.c) | `FUN_ram_02d6144e` | 功能未能确认；调用 FUN\_ram\_02d60dca、FUN\_ram\_02d60eb4。 | 待确认 | — |
| [0x2d61472](0x2d61472.c) | `FUN_ram_02d61472` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d6149e](0x2d6149e.c) | `FUN_ram_02d6149e` | 功能未能确认；调用 FUN\_ram\_02d60eb4。 | 待确认 | — |
| [0x2d614ba](0x2d614ba.c) | `FUN_ram_02d614ba` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d614d6](0x2d614d6.c) | `FUN_ram_02d614d6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x78 处的操作。 | 待确认 | — |
| [0x2d614f8](0x2d614f8.c) | `FUN_ram_02d614f8` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x78 处的操作。 | 待确认 | — |
| [0x2d61524](0x2d61524.c) | `FUN_ram_02d61524` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x8003 处的操作。 | 待确认 | — |
| [0x2d61542](0x2d61542.c) | `FUN_ram_02d61542` | 功能未能确认；调用 FUN\_ram\_02d60dca、FUN\_ram\_02d5484a。 | 待确认 | — |
| [0x2d615aa](0x2d615aa.c) | `FUN_ram_02d615aa` | 功能未能确认；调用 FUN\_ram\_02d610b2。 | 待确认 | — |
| [0x2d615c6](0x2d615c6.c) | `FUN_ram_02d615c6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x8007 处的操作。 | 待确认 | — |
| [0x2d616a2](0x2d616a2.c) | `FUN_ram_02d616a2` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x800b 处的操作。 | 待确认 | — |
| [0x2d617de](0x2d617de.c) | `FUN_ram_02d617de` | 功能未能确认。 | 待确认 | — |
| [0x2d61800](0x2d61800.c) | `FUN_ram_02d61800` | 功能未能确认。 | 待确认 | — |
| [0x2d61826](0x2d61826.c) | `FUN_ram_02d61826` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d6185a](0x2d6185a.c) | `FUN_ram_02d6185a` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d619d2](0x2d619d2.c) | `FUN_ram_02d619d2` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d61b46](0x2d61b46.c) | `FUN_ram_02d61b46` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d61d32](0x2d61d32.c) | `FUN_ram_02d61d32` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d621c2](0x2d621c2.c) | `FUN_ram_02d621c2` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d6232a](0x2d6232a.c) | `FUN_ram_02d6232a` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d62478](0x2d62478.c) | `FUN_ram_02d62478` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d624ac](0x2d624ac.c) | `FUN_ram_02d624ac` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d624d8](0x2d624d8.c) | `FUN_ram_02d624d8` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d62506](0x2d62506.c) | `FUN_ram_02d62506` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d62538](0x2d62538.c) | `FUN_ram_02d62538` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d62566](0x2d62566.c) | `FUN_ram_02d62566` | 功能未能确认；可见返回表达式 iVar1 &gt;&gt; 0x1f。 | 待确认 | — |
| [0x2d62596](0x2d62596.c) | `FUN_ram_02d62596` | 功能未能确认；调用 FUN\_ram\_02d62566。 | 待确认 | — |
| [0x2d625da](0x2d625da.c) | `FUN_ram_02d625da` | 功能未能确认；调用 FUN\_ram\_02d62566。 | 待确认 | — |
| [0x2d62644](0x2d62644.c) | `FUN_ram_02d62644` | 功能未能确认；调用 FUN\_ram\_02d62566。 | 待确认 | — |
| [0x2d626d0](0x2d626d0.c) | `FUN_ram_02d626d0` | 功能未能确认；调用 FUN\_ram\_02d62538。 | 待确认 | — |
| [0x2d626fa](0x2d626fa.c) | `FUN_ram_02d626fa` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d62760](0x2d62760.c) | `FUN_ram_02d62760` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d627e8](0x2d627e8.c) | `FUN_ram_02d627e8` | 功能未能确认；调用 FUN\_ram\_02d61826、FUN\_ram\_02d62506。 | 待确认 | — |
| [0x2d62826](0x2d62826.c) | `FUN_ram_02d62826` | 功能未能确认；调用 FUN\_ram\_02d61826、FUN\_ram\_02d62478。 | 待确认 | — |
| [0x2d62894](0x2d62894.c) | `FUN_ram_02d62894` | 功能未能确认；调用 FUN\_ram\_02d61826、FUN\_ram\_02d62478。 | 待确认 | — |
| [0x2d62944](0x2d62944.c) | `FUN_ram_02d62944` | 功能未能确认；调用 FUN\_ram\_02d62538。 | 待确认 | — |
| [0x2d62a56](0x2d62a56.c) | `FUN_ram_02d62a56` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d62de0](0x2d62de0.c) | `FUN_ram_02d62de0` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d62f9a](0x2d62f9a.c) | `FUN_ram_02d62f9a` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d63126](0x2d63126.c) | `FUN_ram_02d63126` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6316e](0x2d6316e.c) | `FUN_ram_02d6316e` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d631ba](0x2d631ba.c) | `FUN_ram_02d631ba` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d63206](0x2d63206.c) | `FUN_ram_02d63206` | 功能未能确认；调用 FUN\_ram\_02d54e42。 | 待确认 | — |
| [0x2d63228](0x2d63228.c) | `FUN_ram_02d63228` | 功能未能确认。 | 待确认 | — |
| [0x2d63240](0x2d63240.c) | `FUN_ram_02d63240` | 功能未能确认。 | 待确认 | — |
| [0x2d63294](0x2d63294.c) | `FUN_ram_02d63294` | 功能未能确认。 | 待确认 | — |
| [0x2d632e4](0x2d632e4.c) | `FUN_ram_02d632e4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d632fe](0x2d632fe.c) | `FUN_ram_02d632fe` | 功能未能确认；调用 FUN\_ram\_02d528fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d633aa](0x2d633aa.c) | `FUN_ram_02d633aa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d633c0](0x2d633c0.c) | `FUN_ram_02d633c0` | 功能未能确认；可见将 0xff 写入 param\_2 偏移 3 处的操作。 | 待确认 | — |
| [0x2d6340c](0x2d6340c.c) | `FUN_ram_02d6340c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d63426](0x2d63426.c) | `FUN_ram_02d63426` | 功能未能确认；检查 bVar1 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2d634a4](0x2d634a4.c) | `FUN_ram_02d634a4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d634be](0x2d634be.c) | `FUN_ram_02d634be` | 功能未能确认；可见将 0xff 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x2d634d8](0x2d634d8.c) | `FUN_ram_02d634d8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d634ee](0x2d634ee.c) | `FUN_ram_02d634ee` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d6352a](0x2d6352a.c) | `FUN_ram_02d6352a` | 功能未能确认；调用 FUN\_ram\_02d558ea。 | 待确认 | — |
| [0x2d63586](0x2d63586.c) | `FUN_ram_02d63586` | 功能未能确认。 | 待确认 | — |
| [0x2d635a6](0x2d635a6.c) | `FUN_ram_02d635a6` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10b50。 | 待确认 | — |
| [0x2d637d6](0x2d637d6.c) | `FUN_ram_02d637d6` | 功能未能确认；调用 FUN\_ram\_02d635a6。 | 待确认 | — |
| [0x2d637fa](0x2d637fa.c) | `FUN_ram_02d637fa` | 功能未能确认；通过 unaff\_gp + -0x20110 处的函数指针间接调用。 | 待确认 | — |
| [0x2d639d4](0x2d639d4.c) | `FUN_ram_02d639d4` | 功能未能确认；调用 FUN\_ram\_02d63586、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d63a4c](0x2d63a4c.c) | `FUN_ram_02d63a4c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2d63ad8](0x2d63ad8.c) | `FUN_ram_02d63ad8` | 功能未能确认；调用 FUN\_ram\_02d63586、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d63b80](0x2d63b80.c) | `FUN_ram_02d63b80` | 功能未能确认；调用 FUN\_ram\_02d63586、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d63c1c](0x2d63c1c.c) | `FUN_ram_02d63c1c` | 功能未能确认；调用 FUN\_ram\_02d63586、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d63ca6](0x2d63ca6.c) | `FUN_ram_02d63ca6` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d63d56](0x2d63d56.c) | `FUN_ram_02d63d56` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1b5be。 | 待确认 | — |
| [0x2d63dca](0x2d63dca.c) | `FUN_ram_02d63dca` | 功能未能确认。 | 待确认 | — |
| [0x2d63de8](0x2d63de8.c) | `FUN_ram_02d63de8` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d63e2a](0x2d63e2a.c) | `FUN_ram_02d63e2a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2d63e8e](0x2d63e8e.c) | `FUN_ram_02d63e8e` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2d63ebc](0x2d63ebc.c) | `FUN_ram_02d63ebc` | 功能未能确认；调用 FUN\_ram\_02d63dca、FUN\_ram\_02d6c2c8。 | 待确认 | — |
| [0x2d63f24](0x2d63f24.c) | `FUN_ram_02d63f24` | 功能未能确认；调用 FUN\_ram\_02d6c304。 | 待确认 | — |
| [0x2d6405c](0x2d6405c.c) | `FUN_ram_02d6405c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d64098](0x2d64098.c) | `FUN_ram_02d64098` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d640d2](0x2d640d2.c) | `FUN_ram_02d640d2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d64126](0x2d64126.c) | `FUN_ram_02d64126` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6417e](0x2d6417e.c) | `FUN_ram_02d6417e` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x9c 处的操作。 | 待确认 | — |
| [0x2d641d0](0x2d641d0.c) | `FUN_ram_02d641d0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d64228](0x2d64228.c) | `FUN_ram_02d64228` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d64276](0x2d64276.c) | `FUN_ram_02d64276` | 功能未能确认；调用 FUN\_ram\_02d63dca、FUN\_ram\_02d6c17c。 | 待确认 | — |
| [0x2d642ec](0x2d642ec.c) | `FUN_ram_02d642ec` | 功能未能确认；检查条件 param\_1 &lt; 0xf。 | 待确认 | — |
| [0x2d64364](0x2d64364.c) | `FUN_ram_02d64364` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x2d643ba](0x2d643ba.c) | `FUN_ram_02d643ba` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x88 处的操作。 | 待确认 | — |
| [0x2d64406](0x2d64406.c) | `FUN_ram_02d64406` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2d64452](0x2d64452.c) | `FUN_ram_02d64452` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d644a0](0x2d644a0.c) | `FUN_ram_02d644a0` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xa0 处的操作。 | 待确认 | — |
| [0x2d644f2](0x2d644f2.c) | `FUN_ram_02d644f2` | 功能未能确认；调用 FUN\_ram\_02d644a0、FUN\_ram\_02d6417e。 | 待确认 | — |
| [0x2d64506](0x2d64506.c) | `FUN_ram_02d64506` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2d64558](0x2d64558.c) | `FUN_ram_02d64558` | 将调用转交给 FUN\_ram\_02d64506。 | 已注释 | — |
| [0x2d64566](0x2d64566.c) | `FUN_ram_02d64566` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d645be](0x2d645be.c) | `FUN_ram_02d645be` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2d64620](0x2d64620.c) | `FUN_ram_02d64620` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d64674](0x2d64674.c) | `FUN_ram_02d64674` | 功能未能确认；调用 FUN\_ram\_02d640d2、FUN\_ram\_02d64126。 | 待确认 | — |
| [0x2d646ec](0x2d646ec.c) | `FUN_ram_02d646ec` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d647e0](0x2d647e0.c) | `FUN_ram_02d647e0` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xac 处的操作。 | 待确认 | — |
| [0x2d64a76](0x2d64a76.c) | `FUN_ram_02d64a76` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d646ec。 | 待确认 | — |
| [0x2d64af6](0x2d64af6.c) | `FUN_ram_02d64af6` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d646ec。 | 待确认 | — |
| [0x2d64b7c](0x2d64b7c.c) | `FUN_ram_02d64b7c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d64c4a](0x2d64c4a.c) | `FUN_ram_02d64c4a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d644f2。 | 待确认 | — |
| [0x2d64c82](0x2d64c82.c) | `FUN_ram_02d64c82` | 功能未能确认；调用 FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2d64cbc](0x2d64cbc.c) | `FUN_ram_02d64cbc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb0 处的操作。 | 待确认 | — |
| [0x2d654c8](0x2d654c8.c) | `FUN_ram_02d654c8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6562e](0x2d6562e.c) | `FUN_ram_02d6562e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65712](0x2d65712.c) | `FUN_ram_02d65712` | 功能未能确认。 | 待确认 | — |
| [0x2d65762](0x2d65762.c) | `FUN_ram_02d65762` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d658ca](0x2d658ca.c) | `FUN_ram_02d658ca` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x2fc 处的操作。 | 待确认 | — |
| [0x2d659ae](0x2d659ae.c) | `FUN_ram_02d659ae` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65a92](0x2d65a92.c) | `FUN_ram_02d65a92` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65b5e](0x2d65b5e.c) | `FUN_ram_02d65b5e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65c08](0x2d65c08.c) | `FUN_ram_02d65c08` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65cba](0x2d65cba.c) | `FUN_ram_02d65cba` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65e28](0x2d65e28.c) | `FUN_ram_02d65e28` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65f12](0x2d65f12.c) | `FUN_ram_02d65f12` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d65fb8](0x2d65fb8.c) | `FUN_ram_02d65fb8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d660b2](0x2d660b2.c) | `FUN_ram_02d660b2` | 直接返回常量 0。 | 已注释 | — |
| [0x2d660bc](0x2d660bc.c) | `FUN_ram_02d660bc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d64228。 | 待确认 | — |
| [0x2d6611a](0x2d6611a.c) | `FUN_ram_02d6611a` | 功能未能确认。 | 待确认 | — |
| [0x2d66140](0x2d66140.c) | `FUN_ram_02d66140` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db6474。 | 待确认 | — |
| [0x2d66182](0x2d66182.c) | `FUN_ram_02d66182` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db6458。 | 待确认 | — |
| [0x2d661c4](0x2d661c4.c) | `FUN_ram_02d661c4` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x2d66222](0x2d66222.c) | `FUN_ram_02d66222` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x70 处的操作。 | 待确认 | — |
| [0x2d662a6](0x2d662a6.c) | `FUN_ram_02d662a6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d662de](0x2d662de.c) | `FUN_ram_02d662de` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d66316](0x2d66316.c) | `FUN_ram_02d66316` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d64228。 | 待确认 | — |
| [0x2d66422](0x2d66422.c) | `FUN_ram_02d66422` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d66470](0x2d66470.c) | `FUN_ram_02d66470` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d664be](0x2d664be.c) | `FUN_ram_02d664be` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6650c](0x2d6650c.c) | `FUN_ram_02d6650c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d640d2。 | 待确认 | — |
| [0x2d665cc](0x2d665cc.c) | `FUN_ram_02d665cc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6661c](0x2d6661c.c) | `FUN_ram_02d6661c` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d666ce](0x2d666ce.c) | `FUN_ram_02d666ce` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d66780](0x2d66780.c) | `FUN_ram_02d66780` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d66832](0x2d66832.c) | `FUN_ram_02d66832` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d6693a](0x2d6693a.c) | `FUN_ram_02d6693a` | 功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d6697a](0x2d6697a.c) | `FUN_ram_02d6697a` | 功能未能确认；调用 FUN\_ram\_02d6693a、FUN\_ram\_02d644f2。 | 待确认 | — |
| [0x2d669a6](0x2d669a6.c) | `FUN_ram_02d669a6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2d66c3a](0x2d66c3a.c) | `FUN_ram_02d66c3a` | 功能未能确认；调用 FUN\_ram\_02d6693a、FUN\_ram\_02d644f2。 | 待确认 | — |
| [0x2d66d74](0x2d66d74.c) | `FUN_ram_02d66d74` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d66f7e](0x2d66f7e.c) | `FUN_ram_02d66f7e` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d66f94](0x2d66f94.c) | `FUN_ram_02d66f94` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2d671ca](0x2d671ca.c) | `FUN_ram_02d671ca` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2d6750e](0x2d6750e.c) | `FUN_ram_02d6750e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d67560](0x2d67560.c) | `FUN_ram_02d67560` | 功能未能确认；可见返回表达式 local\_14 != 0。 | 待确认 | — |
| [0x2d6757e](0x2d6757e.c) | `FUN_ram_02d6757e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6776e](0x2d6776e.c) | `FUN_ram_02d6776e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d678ee](0x2d678ee.c) | `FUN_ram_02d678ee` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d67a6e](0x2d67a6e.c) | `FUN_ram_02d67a6e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d67560。 | 待确认 | — |
| [0x2d67ab2](0x2d67ab2.c) | `FUN_ram_02d67ab2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d67560。 | 待确认 | — |
| [0x2d67b12](0x2d67b12.c) | `FUN_ram_02d67b12` | 功能未能确认；可见将 1 写入 iVar7 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x2d67df8](0x2d67df8.c) | `FUN_ram_02d67df8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d67f00](0x2d67f00.c) | `FUN_ram_02d67f00` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6802e](0x2d6802e.c) | `FUN_ram_02d6802e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d68130](0x2d68130.c) | `FUN_ram_02d68130` | 功能未能确认；调用 FUN\_ram\_02d6750e、FUN\_ram\_02d6c330。 | 待确认 | — |
| [0x2d6826c](0x2d6826c.c) | `FUN_ram_02d6826c` | 功能未能确认；可见将 2 写入 iVar4 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2d68554](0x2d68554.c) | `FUN_ram_02d68554` | 功能未能确认；可见将 1 写入 iVar8 偏移 0xd1 处的操作。 | 待确认 | — |
| [0x2d6891e](0x2d6891e.c) | `FUN_ram_02d6891e` | 功能未能确认；调用 FUN\_ram\_02d6750e、FUN\_ram\_02d6417e。 | 待确认 | — |
| [0x2d689de](0x2d689de.c) | `FUN_ram_02d689de` | 功能未能确认；检查 uVar1 与掩码 0x102 按位与的结果是否为零。 | 待确认 | — |
| [0x2d68a30](0x2d68a30.c) | `FUN_ram_02d68a30` | 功能未能确认；调用 FUN\_ram\_02d640d2。 | 待确认 | — |
| [0x2d68a5c](0x2d68a5c.c) | `FUN_ram_02d68a5c` | 功能未能确认；调用 FUN\_ram\_02db3afc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d68aa2](0x2d68aa2.c) | `FUN_ram_02d68aa2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d689de。 | 待确认 | — |
| [0x2d68b78](0x2d68b78.c) | `FUN_ram_02d68b78` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d68d68](0x2d68d68.c) | `FUN_ram_02d68d68` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d68f80](0x2d68f80.c) | `FUN_ram_02d68f80` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d68fba](0x2d68fba.c) | `FUN_ram_02d68fba` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d6905a](0x2d6905a.c) | `FUN_ram_02d6905a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x2f8 处的操作。 | 待确认 | — |
| [0x2d690c8](0x2d690c8.c) | `FUN_ram_02d690c8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d69116](0x2d69116.c) | `FUN_ram_02d69116` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d69300](0x2d69300.c) | `FUN_ram_02d69300` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6957a](0x2d6957a.c) | `FUN_ram_02d6957a` | 功能未能确认；可见将 4 写入 iVar2 偏移 200 处的操作。 | 待确认 | — |
| [0x2d69690](0x2d69690.c) | `FUN_ram_02d69690` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xb4 处的操作。 | 待确认 | — |
| [0x2d69a2a](0x2d69a2a.c) | `FUN_ram_02d69a2a` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xb4 处的操作。 | 待确认 | — |
| [0x2d69e46](0x2d69e46.c) | `FUN_ram_02d69e46` | 功能未能确认；调用 FUN\_ram\_02d6693a、FUN\_ram\_02d644f2。 | 待确认 | — |
| [0x2d69e64](0x2d69e64.c) | `FUN_ram_02d69e64` | 功能未能确认；可见将 0 写入 iVar1 偏移 200 处的操作。 | 待确认 | — |
| [0x2d6a0ac](0x2d6a0ac.c) | `FUN_ram_02d6a0ac` | 功能未能确认；调用 FUN\_ram\_02d6bcfc、FUN\_ram\_02d64364。 | 待确认 | — |
| [0x2d6a208](0x2d6a208.c) | `FUN_ram_02d6a208` | 功能未能确认；根据 local\_54 分派处理分支。 | 待确认 | — |
| [0x2d6af14](0x2d6af14.c) | `FUN_ram_02d6af14` | 功能未能确认；根据 \*(uint \*)(unaff\_gp + 0x1f714) &amp; 0x7fffffff 分派处理分支。 | 待确认 | — |
| [0x2d6afc0](0x2d6afc0.c) | `FUN_ram_02d6afc0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6b022](0x2d6b022.c) | `FUN_ram_02d6b022` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db3ff0。 | 待确认 | — |
| [0x2d6b064](0x2d6b064.c) | `FUN_ram_02d6b064` | 功能未能确认。 | 待确认 | — |
| [0x2d6b074](0x2d6b074.c) | `FUN_ram_02d6b074` | 功能未能确认；通过 unaff\_gp + -0x2554 处的函数指针间接调用。 | 待确认 | — |
| [0x2d6b0a2](0x2d6b0a2.c) | `FUN_ram_02d6b0a2` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d6b0cc](0x2d6b0cc.c) | `FUN_ram_02d6b0cc` | 将调用转交给 FUN\_ram\_02d654c8，不传入参数。 | 已注释 | — |
| [0x2d6b0d8](0x2d6b0d8.c) | `FUN_ram_02d6b0d8` | 将调用转交给 FUN\_ram\_02d6562e，不传入参数。 | 已注释 | — |
| [0x2d6b0e4](0x2d6b0e4.c) | `FUN_ram_02d6b0e4` | 将调用转交给 FUN\_ram\_02d65762，不传入参数。 | 已注释 | — |
| [0x2d6b0f0](0x2d6b0f0.c) | `FUN_ram_02d6b0f0` | 将调用转交给 FUN\_ram\_02d658ca，不传入参数。 | 已注释 | — |
| [0x2d6b0fc](0x2d6b0fc.c) | `FUN_ram_02d6b0fc` | 功能未能确认；调用 FUN\_ram\_02d6b064、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6b180](0x2d6b180.c) | `FUN_ram_02d6b180` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66422。 | 待确认 | — |
| [0x2d6b1a2](0x2d6b1a2.c) | `FUN_ram_02d6b1a2` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d660bc。 | 待确认 | — |
| [0x2d6b1c4](0x2d6b1c4.c) | `FUN_ram_02d6b1c4` | 将调用转交给 FUN\_ram\_02d6650c，不传入参数。 | 已注释 | — |
| [0x2d6b1d0](0x2d6b1d0.c) | `FUN_ram_02d6b1d0` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d664be。 | 待确认 | — |
| [0x2d6b1f2](0x2d6b1f2.c) | `FUN_ram_02d6b1f2` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66470。 | 待确认 | — |
| [0x2d6b214](0x2d6b214.c) | `FUN_ram_02d6b214` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66316。 | 待确认 | — |
| [0x2d6b236](0x2d6b236.c) | `FUN_ram_02d6b236` | 将调用转交给 FUN\_ram\_02d67ab2，不传入参数。 | 已注释 | — |
| [0x2d6b242](0x2d6b242.c) | `FUN_ram_02d6b242` | 将调用转交给 FUN\_ram\_02d665cc，不传入参数。 | 已注释 | — |
| [0x2d6b24e](0x2d6b24e.c) | `FUN_ram_02d6b24e` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d67a6e。 | 待确认 | — |
| [0x2d6b270](0x2d6b270.c) | `FUN_ram_02d6b270` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d6750e。 | 待确认 | — |
| [0x2d6b292](0x2d6b292.c) | `FUN_ram_02d6b292` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d661c4。 | 待确认 | — |
| [0x2d6b2b4](0x2d6b2b4.c) | `FUN_ram_02d6b2b4` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66222。 | 待确认 | — |
| [0x2d6b2d6](0x2d6b2d6.c) | `FUN_ram_02d6b2d6` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66140。 | 待确认 | — |
| [0x2d6b2f8](0x2d6b2f8.c) | `FUN_ram_02d6b2f8` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d66182。 | 待确认 | — |
| [0x2d6b31a](0x2d6b31a.c) | `FUN_ram_02d6b31a` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d662a6。 | 待确认 | — |
| [0x2d6b33c](0x2d6b33c.c) | `FUN_ram_02d6b33c` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d662de。 | 待确认 | — |
| [0x2d6b35e](0x2d6b35e.c) | `FUN_ram_02d6b35e` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d68a5c。 | 待确认 | — |
| [0x2d6b380](0x2d6b380.c) | `FUN_ram_02d6b380` | 将调用转交给 FUN\_ram\_02d68aa2，不传入参数。 | 已注释 | — |
| [0x2d6b38c](0x2d6b38c.c) | `FUN_ram_02d6b38c` | 将调用转交给 FUN\_ram\_02d6611a，不传入参数。 | 已注释 | — |
| [0x2d6b398](0x2d6b398.c) | `FUN_ram_02d6b398` | 将调用转交给 FUN\_ram\_02d68b78，不传入参数。 | 已注释 | — |
| [0x2d6b3a4](0x2d6b3a4.c) | `FUN_ram_02d6b3a4` | 将调用转交给 FUN\_ram\_02d68d68，不传入参数。 | 已注释 | — |
| [0x2d6b3b0](0x2d6b3b0.c) | `FUN_ram_02d6b3b0` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d6b3bc](0x2d6b3bc.c) | `FUN_ram_02d6b3bc` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d6b3c8](0x2d6b3c8.c) | `FUN_ram_02d6b3c8` | 将调用转交给 FUN\_ram\_02d68f80，不传入参数。 | 已注释 | — |
| [0x2d6b3d4](0x2d6b3d4.c) | `FUN_ram_02d6b3d4` | 将调用转交给 FUN\_ram\_02d68fba，不传入参数。 | 已注释 | — |
| [0x2d6b3e0](0x2d6b3e0.c) | `FUN_ram_02d6b3e0` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d690c8。 | 待确认 | — |
| [0x2d6b402](0x2d6b402.c) | `FUN_ram_02d6b402` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d6905a。 | 待确认 | — |
| [0x2d6b424](0x2d6b424.c) | `FUN_ram_02d6b424` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d6af14。 | 待确认 | — |
| [0x2d6b452](0x2d6b452.c) | `FUN_ram_02d6b452` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d6afc0。 | 待确认 | — |
| [0x2d6b474](0x2d6b474.c) | `FUN_ram_02d6b474` | 功能未能确认；调用 FUN\_ram\_02d68a30、FUN\_ram\_02d6b022。 | 待确认 | — |
| [0x2d6b496](0x2d6b496.c) | `FUN_ram_02d6b496` | 将调用转交给 FUN\_ram\_02d6b064，不传入参数。 | 已注释 | — |
| [0x2d6b4a2](0x2d6b4a2.c) | `FUN_ram_02d6b4a2` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x2d6b6b8](0x2d6b6b8.c) | `FUN_ram_02d6b6b8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d6b99c](0x2d6b99c.c) | `FUN_ram_02d6b99c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d6bb06](0x2d6bb06.c) | `FUN_ram_02d6bb06` | 功能未能确认；检查条件 param\_2 == 3。 | 待确认 | — |
| [0x2d6bcfc](0x2d6bcfc.c) | `FUN_ram_02d6bcfc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d6bf04](0x2d6bf04.c) | `FUN_ram_02d6bf04` | 返回表达式 \*(byte \*)(param\_1 + param\_2 \* 10 + 0x11) &gt;&gt; 6 &amp; 1 的值。 | 已注释 | — |
| [0x2d6bf1a](0x2d6bf1a.c) | `FUN_ram_02d6bf1a` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x2d6c08c](0x2d6c08c.c) | `FUN_ram_02d6c08c` | 功能未能确认；调用 FUN\_ram\_02d6c376、FUN\_ram\_02d6c330。 | 待确认 | — |
| [0x2d6c17c](0x2d6c17c.c) | `FUN_ram_02d6c17c` | 功能未能确认。 | 待确认 | — |
| [0x2d6c1bc](0x2d6c1bc.c) | `FUN_ram_02d6c1bc` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d6c244](0x2d6c244.c) | `FUN_ram_02d6c244` | 功能未能确认；调用 FUN\_ram\_02d1b5be、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d6c27a](0x2d6c27a.c) | `FUN_ram_02d6c27a` | 功能未能确认；调用 FUN\_ram\_02d1b5be、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2d6c2c8](0x2d6c2c8.c) | `FUN_ram_02d6c2c8` | 功能未能确认；可见返回表达式 uVar3 &amp; 0xffffff。 | 待确认 | — |
| [0x2d6c304](0x2d6c304.c) | `FUN_ram_02d6c304` | 功能未能确认。 | 待确认 | — |
| [0x2d6c330](0x2d6c330.c) | `FUN_ram_02d6c330` | 功能未能确认。 | 待确认 | — |
| [0x2d6c35c](0x2d6c35c.c) | `FUN_ram_02d6c35c` | 返回表达式 (param\_1 &gt;&gt; 8 &amp; 0xff) + (param\_1 &gt;&gt; 0x10 &amp; 0xff) \* 0x3c 的值。 | 已注释 | — |
| [0x2d6c376](0x2d6c376.c) | `FUN_ram_02d6c376` | 功能未能确认。 | 待确认 | — |
| [0x2d6c3bc](0x2d6c3bc.c) | `FUN_ram_02d6c3bc` | 功能未能确认。 | 待确认 | — |
| [0x2d6c3de](0x2d6c3de.c) | `FUN_ram_02d6c3de` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x49 处的操作。 | 待确认 | — |
| [0x2d6c484](0x2d6c484.c) | `FUN_ram_02d6c484` | 功能未能确认；通过 iVar2 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2d6c500](0x2d6c500.c) | `FUN_ram_02d6c500` | 功能未能确认。 | 待确认 | — |
| [0x2d6c52e](0x2d6c52e.c) | `FUN_ram_02d6c52e` | 功能未能确认；调用 FUN\_ram\_02db4150。 | 待确认 | — |
| [0x2d6c570](0x2d6c570.c) | `FUN_ram_02d6c570` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6c5ba](0x2d6c5ba.c) | `FUN_ram_02d6c5ba` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6c668](0x2d6c668.c) | `FUN_ram_02d6c668` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6c6b8](0x2d6c6b8.c) | `FUN_ram_02d6c6b8` | 功能未能确认；调用 FUN\_ram\_02d1b5be、FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2d6c794](0x2d6c794.c) | `FUN_ram_02d6c794` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6c7de](0x2d6c7de.c) | `FUN_ram_02d6c7de` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d6c868](0x2d6c868.c) | `FUN_ram_02d6c868` | 功能未能确认；可见将 param\_2 写入 puVar1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2d6cab2](0x2d6cab2.c) | `FUN_ram_02d6cab2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d6f20e。 | 待确认 | — |
| [0x2d6cba2](0x2d6cba2.c) | `FUN_ram_02d6cba2` | 功能未能确认。 | 待确认 | — |
| [0x2d6cbae](0x2d6cbae.c) | `FUN_ram_02d6cbae` | 功能未能确认。 | 待确认 | — |
| [0x2d6cbbe](0x2d6cbbe.c) | `FUN_ram_02d6cbbe` | 功能未能确认。 | 待确认 | — |
| [0x2d6cbce](0x2d6cbce.c) | `FUN_ram_02d6cbce` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6cc1c](0x2d6cc1c.c) | `FUN_ram_02d6cc1c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2d6ccfc](0x2d6ccfc.c) | `FUN_ram_02d6ccfc` | 功能未能确认；可见将 0 写入 iVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x2d6d020](0x2d6d020.c) | `FUN_ram_02d6d020` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6d06e](0x2d6d06e.c) | `FUN_ram_02d6d06e` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2d6d0c2](0x2d6d0c2.c) | `FUN_ram_02d6d0c2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d6d0ee](0x2d6d0ee.c) | `FUN_ram_02d6d0ee` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d6d118](0x2d6d118.c) | `FUN_ram_02d6d118` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d6d142](0x2d6d142.c) | `FUN_ram_02d6d142` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x4b 处的操作。 | 待确认 | — |
| [0x2d6d1e2](0x2d6d1e2.c) | `FUN_ram_02d6d1e2` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 6 处的操作。 | 待确认 | — |
| [0x2d6d234](0x2d6d234.c) | `FUN_ram_02d6d234` | 功能未能确认；可见将 1 写入 piVar7 偏移 2 处的操作。 | 待确认 | — |
| [0x2d6d4a8](0x2d6d4a8.c) | `FUN_ram_02d6d4a8` | 功能未能确认；调用 FUN\_ram\_02d6d234、FUN\_ram\_02d6ef3a。 | 待确认 | — |
| [0x2d6d4e2](0x2d6d4e2.c) | `FUN_ram_02d6d4e2` | 功能未能确认；调用 FUN\_ram\_02d6d234、FUN\_ram\_02d6efa8。 | 待确认 | — |
| [0x2d6d518](0x2d6d518.c) | `FUN_ram_02d6d518` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6d568](0x2d6d568.c) | `FUN_ram_02d6d568` | 功能未能确认；可见将 0 写入 iVar1 偏移 6 处的操作。 | 待确认 | — |
| [0x2d6d602](0x2d6d602.c) | `FUN_ram_02d6d602` | 功能未能确认；调用 FUN\_ram\_02d6d518、FUN\_ram\_02d6d142。 | 待确认 | — |
| [0x2d6d620](0x2d6d620.c) | `FUN_ram_02d6d620` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d6d670](0x2d6d670.c) | `FUN_ram_02d6d670` | 功能未能确认；调用 FUN\_ram\_02d6d620、FUN\_ram\_02d6c668。 | 待确认 | — |
| [0x2d6d68e](0x2d6d68e.c) | `FUN_ram_02d6d68e` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x85 处的操作。 | 待确认 | — |
| [0x2d6d9b2](0x2d6d9b2.c) | `FUN_ram_02d6d9b2` | 功能未能确认；调用 FUN\_ram\_02d6d0c2、FUN\_ram\_02d6f084。 | 待确认 | — |
| [0x2d6d9fa](0x2d6d9fa.c) | `FUN_ram_02d6d9fa` | 功能未能确认；调用 FUN\_ram\_02d6d0c2、FUN\_ram\_02d6f084。 | 待确认 | — |
| [0x2d6daa0](0x2d6daa0.c) | `FUN_ram_02d6daa0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d6db3a](0x2d6db3a.c) | `FUN_ram_02d6db3a` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d6dbda](0x2d6dbda.c) | `FUN_ram_02d6dbda` | 功能未能确认；调用 FUN\_ram\_02d6d020、FUN\_ram\_02d70346。 | 待确认 | — |
| [0x2d6dc24](0x2d6dc24.c) | `FUN_ram_02d6dc24` | 功能未能确认；可见返回表达式 local\_12 == 1。 | 待确认 | — |
| [0x2d6dc44](0x2d6dc44.c) | `FUN_ram_02d6dc44` | 功能未能确认。 | 待确认 | — |
| [0x2d6dc5e](0x2d6dc5e.c) | `FUN_ram_02d6dc5e` | 功能未能确认；调用 FUN\_ram\_02d6c3de、FUN\_ram\_02db5cd6。 | 待确认 | — |
| [0x2d6dca0](0x2d6dca0.c) | `FUN_ram_02d6dca0` | 功能未能确认；调用 FUN\_ram\_02db2b40、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6dce8](0x2d6dce8.c) | `FUN_ram_02d6dce8` | 功能未能确认；调用 FUN\_ram\_02d6dca0、FUN\_ram\_02db5d2c。 | 待确认 | — |
| [0x2d6dd3a](0x2d6dd3a.c) | `FUN_ram_02d6dd3a` | 功能未能确认；调用 FUN\_ram\_02db3ac6、FUN\_ram\_02db2b40。 | 待确认 | — |
| [0x2d6ddbc](0x2d6ddbc.c) | `FUN_ram_02d6ddbc` | 功能未能确认；调用 FUN\_ram\_02db271a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6de04](0x2d6de04.c) | `FUN_ram_02d6de04` | 功能未能确认；调用 FUN\_ram\_02db2d4e、FUN\_ram\_02db3ac6。 | 待确认 | — |
| [0x2d6de76](0x2d6de76.c) | `FUN_ram_02d6de76` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6df3e](0x2d6df3e.c) | `FUN_ram_02d6df3e` | 功能未能确认。 | 待确认 | — |
| [0x2d6df54](0x2d6df54.c) | `FUN_ram_02d6df54` | 功能未能确认。 | 待确认 | — |
| [0x2d6df64](0x2d6df64.c) | `FUN_ram_02d6df64` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d6df80](0x2d6df80.c) | `FUN_ram_02d6df80` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6e062](0x2d6e062.c) | `FUN_ram_02d6e062` | 功能未能确认；调用 FUN\_ram\_02d6de76、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6e0a4](0x2d6e0a4.c) | `FUN_ram_02d6e0a4` | 功能未能确认；根据 local\_48 &amp; 0xffff 分派处理分支。 | 待确认 | — |
| [0x2d6e9e4](0x2d6e9e4.c) | `FUN_ram_02d6e9e4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ea34](0x2d6ea34.c) | `FUN_ram_02d6ea34` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d6eac8](0x2d6eac8.c) | `FUN_ram_02d6eac8` | 功能未能确认；根据 \*(uint \*)(unaff\_gp + 0x1f714) &amp; 0x7fffffff 分派处理分支。 | 待确认 | — |
| [0x2d6eba4](0x2d6eba4.c) | `FUN_ram_02d6eba4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ec24](0x2d6ec24.c) | `FUN_ram_02d6ec24` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ec8a](0x2d6ec8a.c) | `FUN_ram_02d6ec8a` | 功能未能确认。 | 待确认 | — |
| [0x2d6ecb0](0x2d6ecb0.c) | `FUN_ram_02d6ecb0` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d6ecd8](0x2d6ecd8.c) | `FUN_ram_02d6ecd8` | 将调用转交给 FUN\_ram\_02d6c868，不传入参数。 | 已注释 | — |
| [0x2d6ece4](0x2d6ece4.c) | `FUN_ram_02d6ece4` | 将调用转交给 FUN\_ram\_02d6cab2，不传入参数。 | 已注释 | — |
| [0x2d6ecf0](0x2d6ecf0.c) | `FUN_ram_02d6ecf0` | 将调用转交给 FUN\_ram\_02d70104，不传入参数。 | 已注释 | — |
| [0x2d6ecfc](0x2d6ecfc.c) | `FUN_ram_02d6ecfc` | 将调用转交给 FUN\_ram\_02d701be，不传入参数。 | 已注释 | — |
| [0x2d6ed08](0x2d6ed08.c) | `FUN_ram_02d6ed08` | 功能未能确认；调用 FUN\_ram\_02d70264。 | 待确认 | — |
| [0x2d6ed26](0x2d6ed26.c) | `FUN_ram_02d6ed26` | 将调用转交给 FUN\_ram\_02d6df54，不传入参数。 | 已注释 | — |
| [0x2d6ed32](0x2d6ed32.c) | `FUN_ram_02d6ed32` | 功能未能确认；调用 FUN\_ram\_02d70346。 | 待确认 | — |
| [0x2d6ed52](0x2d6ed52.c) | `FUN_ram_02d6ed52` | 将调用转交给 FUN\_ram\_02d716b4，不传入参数。 | 已注释 | — |
| [0x2d6ed5e](0x2d6ed5e.c) | `FUN_ram_02d6ed5e` | 将调用转交给 FUN\_ram\_02d70d78，不传入参数。 | 已注释 | — |
| [0x2d6ed6a](0x2d6ed6a.c) | `FUN_ram_02d6ed6a` | 将调用转交给 FUN\_ram\_02d70e02，不传入参数。 | 已注释 | — |
| [0x2d6ed76](0x2d6ed76.c) | `FUN_ram_02d6ed76` | 将调用转交给 FUN\_ram\_02d70be8，不传入参数。 | 已注释 | — |
| [0x2d6ed82](0x2d6ed82.c) | `FUN_ram_02d6ed82` | 将调用转交给 FUN\_ram\_02d71188，不传入参数。 | 已注释 | — |
| [0x2d6ed8e](0x2d6ed8e.c) | `FUN_ram_02d6ed8e` | 将调用转交给 FUN\_ram\_02d71236，不传入参数。 | 已注释 | — |
| [0x2d6ed9a](0x2d6ed9a.c) | `FUN_ram_02d6ed9a` | 将调用转交给 FUN\_ram\_02d70caa，不传入参数。 | 已注释 | — |
| [0x2d6eda6](0x2d6eda6.c) | `FUN_ram_02d6eda6` | 将调用转交给 FUN\_ram\_02d712e0，不传入参数。 | 已注释 | — |
| [0x2d6edb2](0x2d6edb2.c) | `FUN_ram_02d6edb2` | 将调用转交给 FUN\_ram\_02d71372，不传入参数。 | 已注释 | — |
| [0x2d6edbe](0x2d6edbe.c) | `FUN_ram_02d6edbe` | 将调用转交给 FUN\_ram\_02d713fa，不传入参数。 | 已注释 | — |
| [0x2d6edca](0x2d6edca.c) | `FUN_ram_02d6edca` | 将调用转交给 FUN\_ram\_02d714a4，不传入参数。 | 已注释 | — |
| [0x2d6edd6](0x2d6edd6.c) | `FUN_ram_02d6edd6` | 将调用转交给 FUN\_ram\_02d70f5a，不传入参数。 | 已注释 | — |
| [0x2d6ede2](0x2d6ede2.c) | `FUN_ram_02d6ede2` | 将调用转交给 FUN\_ram\_02d71010，不传入参数。 | 已注释 | — |
| [0x2d6edee](0x2d6edee.c) | `FUN_ram_02d6edee` | 将调用转交给 FUN\_ram\_02d710aa，不传入参数。 | 已注释 | — |
| [0x2d6edfa](0x2d6edfa.c) | `FUN_ram_02d6edfa` | 将调用转交给 FUN\_ram\_02d70e8c，不传入参数。 | 已注释 | — |
| [0x2d6ee06](0x2d6ee06.c) | `FUN_ram_02d6ee06` | 直接返回常量 0。 | 已注释 | — |
| [0x2d6ee10](0x2d6ee10.c) | `FUN_ram_02d6ee10` | 直接返回常量 0。 | 已注释 | — |
| [0x2d6ee1a](0x2d6ee1a.c) | `FUN_ram_02d6ee1a` | 直接返回常量 0。 | 已注释 | — |
| [0x2d6ee24](0x2d6ee24.c) | `FUN_ram_02d6ee24` | 功能未能确认；调用 FUN\_ram\_02d6d020。 | 待确认 | — |
| [0x2d6ee4a](0x2d6ee4a.c) | `FUN_ram_02d6ee4a` | 将调用转交给 FUN\_ram\_02d70664，不传入参数。 | 已注释 | — |
| [0x2d6ee56](0x2d6ee56.c) | `FUN_ram_02d6ee56` | 将调用转交给 FUN\_ram\_02d70754，不传入参数。 | 已注释 | — |
| [0x2d6ee62](0x2d6ee62.c) | `FUN_ram_02d6ee62` | 将调用转交给 FUN\_ram\_02d70a8e，不传入参数。 | 已注释 | — |
| [0x2d6ee6e](0x2d6ee6e.c) | `FUN_ram_02d6ee6e` | 将调用转交给 FUN\_ram\_02d7154e，不传入参数。 | 已注释 | — |
| [0x2d6ee7a](0x2d6ee7a.c) | `FUN_ram_02d6ee7a` | 将调用转交给 FUN\_ram\_02d715ca，不传入参数。 | 已注释 | — |
| [0x2d6ee86](0x2d6ee86.c) | `FUN_ram_02d6ee86` | 将调用转交给 FUN\_ram\_02d6ea34，不传入参数。 | 已注释 | — |
| [0x2d6ee92](0x2d6ee92.c) | `FUN_ram_02d6ee92` | 将调用转交给 FUN\_ram\_02d6eac8，不传入参数。 | 已注释 | — |
| [0x2d6ee9e](0x2d6ee9e.c) | `FUN_ram_02d6ee9e` | 将调用转交给 FUN\_ram\_02d6eba4，不传入参数。 | 已注释 | — |
| [0x2d6eeaa](0x2d6eeaa.c) | `FUN_ram_02d6eeaa` | 将调用转交给 FUN\_ram\_02d6ec24，不传入参数。 | 已注释 | — |
| [0x2d6eeb6](0x2d6eeb6.c) | `FUN_ram_02d6eeb6` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d6eec4](0x2d6eec4.c) | `FUN_ram_02d6eec4` | 功能未能确认；调用 FUN\_ram\_02d6ec8a。 | 待确认 | — |
| [0x2d6eed6](0x2d6eed6.c) | `FUN_ram_02d6eed6` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ef1c](0x2d6ef1c.c) | `FUN_ram_02d6ef1c` | 功能未能确认；调用 FUN\_ram\_02d6cba2。 | 待确认 | — |
| [0x2d6ef3a](0x2d6ef3a.c) | `FUN_ram_02d6ef3a` | 功能未能确认；调用 FUN\_ram\_02d6cbae、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d6efa8](0x2d6efa8.c) | `FUN_ram_02d6efa8` | 功能未能确认；调用 FUN\_ram\_02d6cbae、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d6f04e](0x2d6f04e.c) | `FUN_ram_02d6f04e` | 功能未能确认；调用 FUN\_ram\_02d6cbae。 | 待确认 | — |
| [0x2d6f084](0x2d6f084.c) | `FUN_ram_02d6f084` | 功能未能确认；调用 FUN\_ram\_02d6cbae、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d6f0fe](0x2d6f0fe.c) | `FUN_ram_02d6f0fe` | 功能未能确认；调用 FUN\_ram\_02d6cbae、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d6f170](0x2d6f170.c) | `FUN_ram_02d6f170` | 直接返回常量 1。 | 已注释 | — |
| [0x2d6f17a](0x2d6f17a.c) | `FUN_ram_02d6f17a` | 直接返回常量 0。 | 已注释 | — |
| [0x2d6f19a](0x2d6f19a.c) | `FUN_ram_02d6f19a` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f1e8](0x2d6f1e8.c) | `FUN_ram_02d6f1e8` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f20e](0x2d6f20e.c) | `FUN_ram_02d6f20e` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f232](0x2d6f232.c) | `FUN_ram_02d6f232` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f2c0](0x2d6f2c0.c) | `FUN_ram_02d6f2c0` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f34a](0x2d6f34a.c) | `FUN_ram_02d6f34a` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d6f3ea](0x2d6f3ea.c) | `FUN_ram_02d6f3ea` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f522](0x2d6f522.c) | `FUN_ram_02d6f522` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f612](0x2d6f612.c) | `FUN_ram_02d6f612` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d6f6a2](0x2d6f6a2.c) | `FUN_ram_02d6f6a2` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d6f742](0x2d6f742.c) | `FUN_ram_02d6f742` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f8ac](0x2d6f8ac.c) | `FUN_ram_02d6f8ac` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f936](0x2d6f936.c) | `FUN_ram_02d6f936` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6f9c0](0x2d6f9c0.c) | `FUN_ram_02d6f9c0` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fa0a](0x2d6fa0a.c) | `FUN_ram_02d6fa0a` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d6faf8](0x2d6faf8.c) | `FUN_ram_02d6faf8` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d6fbe8](0x2d6fbe8.c) | `FUN_ram_02d6fbe8` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fc0e](0x2d6fc0e.c) | `FUN_ram_02d6fc0e` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fcb6](0x2d6fcb6.c) | `FUN_ram_02d6fcb6` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fcf8](0x2d6fcf8.c) | `FUN_ram_02d6fcf8` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fd8c](0x2d6fd8c.c) | `FUN_ram_02d6fd8c` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fdce](0x2d6fdce.c) | `FUN_ram_02d6fdce` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6fe62](0x2d6fe62.c) | `FUN_ram_02d6fe62` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ff0e](0x2d6ff0e.c) | `FUN_ram_02d6ff0e` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d6ffb4](0x2d6ffb4.c) | `FUN_ram_02d6ffb4` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70058](0x2d70058.c) | `FUN_ram_02d70058` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70104](0x2d70104.c) | `FUN_ram_02d70104` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d701be](0x2d701be.c) | `FUN_ram_02d701be` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70264](0x2d70264.c) | `FUN_ram_02d70264` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x2d70346](0x2d70346.c) | `FUN_ram_02d70346` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d704a4](0x2d704a4.c) | `FUN_ram_02d704a4` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70664](0x2d70664.c) | `FUN_ram_02d70664` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d70754](0x2d70754.c) | `FUN_ram_02d70754` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d7080c](0x2d7080c.c) | `FUN_ram_02d7080c` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70932](0x2d70932.c) | `FUN_ram_02d70932` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d709e0](0x2d709e0.c) | `FUN_ram_02d709e0` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70a8e](0x2d70a8e.c) | `FUN_ram_02d70a8e` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2d70be8](0x2d70be8.c) | `FUN_ram_02d70be8` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d70caa](0x2d70caa.c) | `FUN_ram_02d70caa` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2d70d78](0x2d70d78.c) | `FUN_ram_02d70d78` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70e02](0x2d70e02.c) | `FUN_ram_02d70e02` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70e8c](0x2d70e8c.c) | `FUN_ram_02d70e8c` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d70f5a](0x2d70f5a.c) | `FUN_ram_02d70f5a` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d71010](0x2d71010.c) | `FUN_ram_02d71010` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d710aa](0x2d710aa.c) | `FUN_ram_02d710aa` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d71188](0x2d71188.c) | `FUN_ram_02d71188` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d71236](0x2d71236.c) | `FUN_ram_02d71236` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02d6cbbe。 | 待确认 | — |
| [0x2d712e0](0x2d712e0.c) | `FUN_ram_02d712e0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d71372](0x2d71372.c) | `FUN_ram_02d71372` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d713fa](0x2d713fa.c) | `FUN_ram_02d713fa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d714a4](0x2d714a4.c) | `FUN_ram_02d714a4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7154e](0x2d7154e.c) | `FUN_ram_02d7154e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d715ca](0x2d715ca.c) | `FUN_ram_02d715ca` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d716b4](0x2d716b4.c) | `FUN_ram_02d716b4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2d71898](0x2d71898.c) | `FUN_ram_02d71898` | 功能未能确认；可见将 1 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2d71f98](0x2d71f98.c) | `FUN_ram_02d71f98` | 功能未能确认；可见对 builtin\_strncpy 的调用。 | 待确认 | — |
| [0x2d7211c](0x2d7211c.c) | `FUN_ram_02d7211c` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2d73318](0x2d73318.c) | `FUN_ram_02d73318` | 功能未能确认；可见将 0 写入 puVar7 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d73940](0x2d73940.c) | `FUN_ram_02d73940` | 功能未能确认；调用 FUN\_ram\_02d6cba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d739fa](0x2d739fa.c) | `FUN_ram_02d739fa` | 功能未能确认。 | 待确认 | — |
| [0x2d73a14](0x2d73a14.c) | `FUN_ram_02d73a14` | 功能未能确认；可见将 param\_4 写入 puVar2 偏移 2 处的操作。 | 待确认 | — |
| [0x2d73a5c](0x2d73a5c.c) | `FUN_ram_02d73a5c` | 功能未能确认；调用 FUN\_ram\_02d739fa、FUN\_ram\_02d1b5be。 | 待确认 | — |
| [0x2d73ab2](0x2d73ab2.c) | `FUN_ram_02d73ab2` | 功能未能确认；调用 FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2d73ade](0x2d73ade.c) | `FUN_ram_02d73ade` | 功能未能确认；调用 FUN\_ram\_02d73ab2、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d73b5c](0x2d73b5c.c) | `FUN_ram_02d73b5c` | 功能未能确认；调用 FUN\_ram\_02d73ab2、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d73c02](0x2d73c02.c) | `FUN_ram_02d73c02` | 功能未能确认；调用 FUN\_ram\_02d73ab2、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d73c60](0x2d73c60.c) | `FUN_ram_02d73c60` | 功能未能确认；调用 FUN\_ram\_02d73ab2、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d73cc8](0x2d73cc8.c) | `FUN_ram_02d73cc8` | 功能未能确认；调用 FUN\_ram\_02d73ab2、FUN\_ram\_02d1b4fc。 | 待确认 | — |
| [0x2d73d26](0x2d73d26.c) | `FUN_ram_02d73d26` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c14e。 | 待确认 | — |
| [0x2d73d4a](0x2d73d4a.c) | `FUN_ram_02d73d4a` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73db8](0x2d73db8.c) | `FUN_ram_02d73db8` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73e06](0x2d73e06.c) | `FUN_ram_02d73e06` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73e7e](0x2d73e7e.c) | `FUN_ram_02d73e7e` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73eb4](0x2d73eb4.c) | `FUN_ram_02d73eb4` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73ed8](0x2d73ed8.c) | `FUN_ram_02d73ed8` | 通过表中偏移 0x28 处的函数指针转发调用。 | 已注释 | — |
| [0x2d73eea](0x2d73eea.c) | `FUN_ram_02d73eea` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d73fc0](0x2d73fc0.c) | `FUN_ram_02d73fc0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d74008](0x2d74008.c) | `FUN_ram_02d74008` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d7403c](0x2d7403c.c) | `FUN_ram_02d7403c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d740a0](0x2d740a0.c) | `FUN_ram_02d740a0` | 将调用转交给 FUN\_ram\_02e68ac0，不传入参数。 | 已注释 | — |
| [0x2d740ac](0x2d740ac.c) | `FUN_ram_02d740ac` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2d740e0](0x2d740e0.c) | `FUN_ram_02d740e0` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d740f4](0x2d740f4.c) | `FUN_ram_02d740f4` | 功能未能确认。 | 待确认 | — |
| [0x2d74100](0x2d74100.c) | `FUN_ram_02d74100` | 功能未能确认。 | 待确认 | — |
| [0x2d74114](0x2d74114.c) | `FUN_ram_02d74114` | 功能未能确认。 | 待确认 | — |
| [0x2d74120](0x2d74120.c) | `FUN_ram_02d74120` | 功能未能确认。 | 待确认 | — |
| [0x2d7412c](0x2d7412c.c) | `FUN_ram_02d7412c` | 功能未能确认。 | 待确认 | — |
| [0x2d74138](0x2d74138.c) | `FUN_ram_02d74138` | 功能未能确认。 | 待确认 | — |
| [0x2d74144](0x2d74144.c) | `FUN_ram_02d74144` | 功能未能确认。 | 待确认 | — |
| [0x2d74150](0x2d74150.c) | `FUN_ram_02d74150` | 功能未能确认。 | 待确认 | — |
| [0x2d7415c](0x2d7415c.c) | `FUN_ram_02d7415c` | 功能未能确认。 | 待确认 | — |
| [0x2d74168](0x2d74168.c) | `FUN_ram_02d74168` | 功能未能确认。 | 待确认 | — |
| [0x2d74174](0x2d74174.c) | `FUN_ram_02d74174` | 功能未能确认。 | 待确认 | — |
| [0x2d74180](0x2d74180.c) | `FUN_ram_02d74180` | 功能未能确认。 | 待确认 | — |
| [0x2d7418c](0x2d7418c.c) | `FUN_ram_02d7418c` | 功能未能确认。 | 待确认 | — |
| [0x2d74198](0x2d74198.c) | `FUN_ram_02d74198` | 功能未能确认。 | 待确认 | — |
| [0x2d741a4](0x2d741a4.c) | `FUN_ram_02d741a4` | 功能未能确认。 | 待确认 | — |
| [0x2d741b0](0x2d741b0.c) | `FUN_ram_02d741b0` | 功能未能确认。 | 待确认 | — |
| [0x2d741bc](0x2d741bc.c) | `FUN_ram_02d741bc` | 功能未能确认。 | 待确认 | — |
| [0x2d741c8](0x2d741c8.c) | `FUN_ram_02d741c8` | 功能未能确认。 | 待确认 | — |
| [0x2d741d4](0x2d741d4.c) | `FUN_ram_02d741d4` | 功能未能确认。 | 待确认 | — |
| [0x2d741e0](0x2d741e0.c) | `FUN_ram_02d741e0` | 功能未能确认。 | 待确认 | — |
| [0x2d741ec](0x2d741ec.c) | `FUN_ram_02d741ec` | 功能未能确认。 | 待确认 | — |
| [0x2d741f8](0x2d741f8.c) | `FUN_ram_02d741f8` | 功能未能确认。 | 待确认 | — |
| [0x2d74204](0x2d74204.c) | `FUN_ram_02d74204` | 功能未能确认。 | 待确认 | — |
| [0x2d74210](0x2d74210.c) | `FUN_ram_02d74210` | 功能未能确认。 | 待确认 | — |
| [0x2d7421c](0x2d7421c.c) | `FUN_ram_02d7421c` | 功能未能确认。 | 待确认 | — |
| [0x2d74228](0x2d74228.c) | `FUN_ram_02d74228` | 功能未能确认。 | 待确认 | — |
| [0x2d74234](0x2d74234.c) | `FUN_ram_02d74234` | 功能未能确认。 | 待确认 | — |
| [0x2d74240](0x2d74240.c) | `FUN_ram_02d74240` | 功能未能确认；调用 FUN\_ram\_02d7518c、FUN\_ram\_02d7515a。 | 待确认 | — |
| [0x2d74310](0x2d74310.c) | `FUN_ram_02d74310` | 功能未能确认；检查条件 \*param\_1 &lt; 5。 | 待确认 | unresolved 跳转目标未完全恢复（0x02d74330） .text NDS32，入口 lbi333 a1,\[a0 + 0x0\]。核对 NDS32 长短指令边界 |
| [0x2d743f0](0x2d743f0.c) | `FUN_ram_02d743f0` | 功能未能确认；根据 (char)\*param\_1 分派处理分支。 | 待确认 | — |
| [0x2d746bc](0x2d746bc.c) | `FUN_ram_02d746bc` | 功能未能确认；调用 FUN\_ram\_02d743f0。 | 待确认 | — |
| [0x2d746e6](0x2d746e6.c) | `FUN_ram_02d746e6` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2d749fc](0x2d749fc.c) | `FUN_ram_02d749fc` | 功能未能确认；调用 FUN\_ram\_02e6a0cc、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d74a8a](0x2d74a8a.c) | `FUN_ram_02d74a8a` | 将调用转交给 FUN\_ram\_02d48f58，不传入参数。 | 已注释 | — |
| [0x2d74a96](0x2d74a96.c) | `FUN_ram_02d74a96` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2d74caa](0x2d74caa.c) | `FUN_ram_02d74caa` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d74ff4](0x2d74ff4.c) | `FUN_ram_02d74ff4` | 功能未能确认；调用 FUN\_ram\_02d74caa。 | 待确认 | — |
| [0x2d75032](0x2d75032.c) | `FUN_ram_02d75032` | 功能未能确认；调用 FUN\_ram\_02d74caa。 | 待确认 | — |
| [0x2d75074](0x2d75074.c) | `FUN_ram_02d75074` | 功能未能确认；调用 FUN\_ram\_02d74caa。 | 待确认 | — |
| [0x2d750b6](0x2d750b6.c) | `FUN_ram_02d750b6` | 功能未能确认；调用 FUN\_ram\_02d10b50。 | 待确认 | — |
| [0x2d7511a](0x2d7511a.c) | `FUN_ram_02d7511a` | 功能未能确认；调用 FUN\_ram\_02d750b6、FUN\_ram\_02e6eb0a。 | 待确认 | — |
| [0x2d7515a](0x2d7515a.c) | `FUN_ram_02d7515a` | 功能未能确认；调用 FUN\_ram\_02e6ee9e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7518c](0x2d7518c.c) | `FUN_ram_02d7518c` | 功能未能确认；调用 FUN\_ram\_02e6ef0a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d751ba](0x2d751ba.c) | `FUN_ram_02d751ba` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0xcc 处的操作。 | 待确认 | — |
| [0x2d751de](0x2d751de.c) | `FUN_ram_02d751de` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02db63a2。 | 待确认 | — |
| [0x2d7522c](0x2d7522c.c) | `FUN_ram_02d7522c` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75276](0x2d75276.c) | `FUN_ram_02d75276` | 功能未能确认；调用 FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2d752a0](0x2d752a0.c) | `FUN_ram_02d752a0` | 功能未能确认；调用 FUN\_ram\_02db3744、FUN\_ram\_02db3870。 | 待确认 | — |
| [0x2d752e0](0x2d752e0.c) | `FUN_ram_02d752e0` | 功能未能确认；调用 FUN\_ram\_02d7ab4c、FUN\_ram\_02d7ab20。 | 待确认 | — |
| [0x2d75334](0x2d75334.c) | `FUN_ram_02d75334` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7538c](0x2d7538c.c) | `FUN_ram_02d7538c` | 功能未能确认；检查条件 param\_1 &lt; 9。 | 待确认 | — |
| [0x2d75404](0x2d75404.c) | `FUN_ram_02d75404` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d75466](0x2d75466.c) | `FUN_ram_02d75466` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7552a](0x2d7552a.c) | `FUN_ram_02d7552a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75566](0x2d75566.c) | `FUN_ram_02d75566` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75466。 | 待确认 | — |
| [0x2d755d2](0x2d755d2.c) | `FUN_ram_02d755d2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7560c](0x2d7560c.c) | `FUN_ram_02d7560c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d75664](0x2d75664.c) | `FUN_ram_02d75664` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d756b2](0x2d756b2.c) | `FUN_ram_02d756b2` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2d75714](0x2d75714.c) | `FUN_ram_02d75714` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x2d75760](0x2d75760.c) | `FUN_ram_02d75760` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x2d757ac](0x2d757ac.c) | `FUN_ram_02d757ac` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2d758a0](0x2d758a0.c) | `FUN_ram_02d758a0` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d757ac。 | 待确认 | — |
| [0x2d7591a](0x2d7591a.c) | `FUN_ram_02d7591a` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02d757ac。 | 待确认 | — |
| [0x2d7599a](0x2d7599a.c) | `FUN_ram_02d7599a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75ab4](0x2d75ab4.c) | `FUN_ram_02d75ab4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d75ad6](0x2d75ad6.c) | `FUN_ram_02d75ad6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75d18](0x2d75d18.c) | `FUN_ram_02d75d18` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2d75d82](0x2d75d82.c) | `FUN_ram_02d75d82` | 功能未能确认；调用 FUN\_ram\_02d75334、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75dd4](0x2d75dd4.c) | `FUN_ram_02d75dd4` | 功能未能确认；可见将 0 写入 iVar8 偏移 0xec 处的操作。 | 待确认 | — |
| [0x2d75ed0](0x2d75ed0.c) | `FUN_ram_02d75ed0` | 功能未能确认；调用 FUN\_ram\_02d7c36c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d75f00](0x2d75f00.c) | `FUN_ram_02d75f00` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2d75f36](0x2d75f36.c) | `FUN_ram_02d75f36` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d75f50](0x2d75f50.c) | `FUN_ram_02d75f50` | 功能未能确认。 | 待确认 | — |
| [0x2d75f70](0x2d75f70.c) | `FUN_ram_02d75f70` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75f50。 | 待确认 | — |
| [0x2d75fcc](0x2d75fcc.c) | `FUN_ram_02d75fcc` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75f50。 | 待确认 | — |
| [0x2d76026](0x2d76026.c) | `FUN_ram_02d76026` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75f50。 | 待确认 | — |
| [0x2d76084](0x2d76084.c) | `FUN_ram_02d76084` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75f50。 | 待确认 | — |
| [0x2d760ea](0x2d760ea.c) | `FUN_ram_02d760ea` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d761ca](0x2d761ca.c) | `FUN_ram_02d761ca` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d762a2](0x2d762a2.c) | `FUN_ram_02d762a2` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2d762c6](0x2d762c6.c) | `FUN_ram_02d762c6` | 功能未能确认。 | 待确认 | — |
| [0x2d762e2](0x2d762e2.c) | `FUN_ram_02d762e2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d76360](0x2d76360.c) | `FUN_ram_02d76360` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d763b8](0x2d763b8.c) | `FUN_ram_02d763b8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d764f2](0x2d764f2.c) | `FUN_ram_02d764f2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d76528](0x2d76528.c) | `FUN_ram_02d76528` | 功能未能确认；检查条件 param\_1\[2\] &lt; 0xf。 | 待确认 | — |
| [0x2d76564](0x2d76564.c) | `FUN_ram_02d76564` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d76528。 | 待确认 | — |
| [0x2d766e8](0x2d766e8.c) | `FUN_ram_02d766e8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d76736](0x2d76736.c) | `FUN_ram_02d76736` | 功能未能确认；调用 FUN\_ram\_02d75ab4、FUN\_ram\_02d757ac。 | 待确认 | — |
| [0x2d7677e](0x2d7677e.c) | `FUN_ram_02d7677e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d76c2c](0x2d76c2c.c) | `FUN_ram_02d76c2c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d76d0e](0x2d76d0e.c) | `FUN_ram_02d76d0e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d76e68](0x2d76e68.c) | `FUN_ram_02d76e68` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d76f44](0x2d76f44.c) | `FUN_ram_02d76f44` | 功能未能确认；调用 FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d76f70](0x2d76f70.c) | `FUN_ram_02d76f70` | 功能未能确认；检查 uVar1 与掩码 0x102 按位与的结果是否为零。 | 待确认 | — |
| [0x2d76fc2](0x2d76fc2.c) | `FUN_ram_02d76fc2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7708e](0x2d7708e.c) | `FUN_ram_02d7708e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77126](0x2d77126.c) | `FUN_ram_02d77126` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d771c0](0x2d771c0.c) | `FUN_ram_02d771c0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7731c](0x2d7731c.c) | `FUN_ram_02d7731c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77434](0x2d77434.c) | `FUN_ram_02d77434` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d774a6](0x2d774a6.c) | `FUN_ram_02d774a6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d7751e](0x2d7751e.c) | `FUN_ram_02d7751e` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x9c 处的操作。 | 待确认 | — |
| [0x2d7770c](0x2d7770c.c) | `FUN_ram_02d7770c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7775a](0x2d7775a.c) | `FUN_ram_02d7775a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77902](0x2d77902.c) | `FUN_ram_02d77902` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75466。 | 待确认 | — |
| [0x2d779a6](0x2d779a6.c) | `FUN_ram_02d779a6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77a04](0x2d77a04.c) | `FUN_ram_02d77a04` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75466。 | 待确认 | — |
| [0x2d77a62](0x2d77a62.c) | `FUN_ram_02d77a62` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d77b18](0x2d77b18.c) | `FUN_ram_02d77b18` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d77b98](0x2d77b98.c) | `FUN_ram_02d77b98` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77be6](0x2d77be6.c) | `FUN_ram_02d77be6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77c34](0x2d77c34.c) | `FUN_ram_02d77c34` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75466。 | 待确认 | — |
| [0x2d77cf0](0x2d77cf0.c) | `FUN_ram_02d77cf0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77d3e](0x2d77d3e.c) | `FUN_ram_02d77d3e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d77d8e](0x2d77d8e.c) | `FUN_ram_02d77d8e` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x48 处的操作。 | 待确认 | — |
| [0x2d78022](0x2d78022.c) | `FUN_ram_02d78022` | 功能未能确认；调用 FUN\_ram\_02d75404、FUN\_ram\_02d77d8e。 | 待确认 | — |
| [0x2d780b8](0x2d780b8.c) | `FUN_ram_02d780b8` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d78166](0x2d78166.c) | `FUN_ram_02d78166` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d78214](0x2d78214.c) | `FUN_ram_02d78214` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2d7831c](0x2d7831c.c) | `FUN_ram_02d7831c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d78428](0x2d78428.c) | `FUN_ram_02d78428` | 功能未能确认；检查条件 param\_1 &lt; 0x21。 | 待确认 | — |
| [0x2d784d6](0x2d784d6.c) | `FUN_ram_02d784d6` | 功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d78514](0x2d78514.c) | `FUN_ram_02d78514` | 功能未能确认；调用 FUN\_ram\_02d784d6、FUN\_ram\_02d75404。 | 待确认 | — |
| [0x2d785b8](0x2d785b8.c) | `FUN_ram_02d785b8` | 功能未能确认；调用 FUN\_ram\_02d784d6、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d786ea](0x2d786ea.c) | `FUN_ram_02d786ea` | 功能未能确认；调用 FUN\_ram\_02d784d6、FUN\_ram\_02d76084。 | 待确认 | — |
| [0x2d787e2](0x2d787e2.c) | `FUN_ram_02d787e2` | 功能未能确认；调用 FUN\_ram\_02d784d6、FUN\_ram\_02d75ab4。 | 待确认 | — |
| [0x2d7883c](0x2d7883c.c) | `FUN_ram_02d7883c` | 功能未能确认；根据 local\_12 分派处理分支。 | 待确认 | — |
| [0x2d78998](0x2d78998.c) | `FUN_ram_02d78998` | 功能未能确认；调用 FUN\_ram\_02db3afc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d789de](0x2d789de.c) | `FUN_ram_02d789de` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d76f70。 | 待确认 | — |
| [0x2d78ab6](0x2d78ab6.c) | `FUN_ram_02d78ab6` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d78b88](0x2d78b88.c) | `FUN_ram_02d78b88` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d78bd6](0x2d78bd6.c) | `FUN_ram_02d78bd6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d76360。 | 待确认 | — |
| [0x2d78e02](0x2d78e02.c) | `FUN_ram_02d78e02` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d76360。 | 待确认 | — |
| [0x2d790a2](0x2d790a2.c) | `FUN_ram_02d790a2` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2d7a108](0x2d7a108.c) | `FUN_ram_02d7a108` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7a278](0x2d7a278.c) | `FUN_ram_02d7a278` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7a3a6](0x2d7a3a6.c) | `FUN_ram_02d7a3a6` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d7a3b2](0x2d7a3b2.c) | `FUN_ram_02d7a3b2` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d751ba。 | 待确认 | — |
| [0x2d7a47c](0x2d7a47c.c) | `FUN_ram_02d7a47c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d75334。 | 待确认 | — |
| [0x2d7a5ca](0x2d7a5ca.c) | `FUN_ram_02d7a5ca` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x99 处的操作。 | 待确认 | — |
| [0x2d7a728](0x2d7a728.c) | `FUN_ram_02d7a728` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7a7d8](0x2d7a7d8.c) | `FUN_ram_02d7a7d8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7a868](0x2d7a868.c) | `FUN_ram_02d7a868` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d7a892](0x2d7a892.c) | `FUN_ram_02d7a892` | 将调用转交给 FUN\_ram\_02d7677e，不传入参数。 | 已注释 | — |
| [0x2d7a89e](0x2d7a89e.c) | `FUN_ram_02d7a89e` | 功能未能确认；调用 FUN\_ram\_02d76c2c。 | 待确认 | — |
| [0x2d7a8b0](0x2d7a8b0.c) | `FUN_ram_02d7a8b0` | 将调用转交给 FUN\_ram\_02d76d0e，不传入参数。 | 已注释 | — |
| [0x2d7a8bc](0x2d7a8bc.c) | `FUN_ram_02d7a8bc` | 将调用转交给 FUN\_ram\_02d76e68，不传入参数。 | 已注释 | — |
| [0x2d7a8c8](0x2d7a8c8.c) | `FUN_ram_02d7a8c8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d76f70。 | 待确认 | — |
| [0x2d7a960](0x2d7a960.c) | `FUN_ram_02d7a960` | 将调用转交给 FUN\_ram\_02d7770c，不传入参数。 | 已注释 | — |
| [0x2d7a96c](0x2d7a96c.c) | `FUN_ram_02d7a96c` | 将调用转交给 FUN\_ram\_02d779a6，不传入参数。 | 已注释 | — |
| [0x2d7a978](0x2d7a978.c) | `FUN_ram_02d7a978` | 将调用转交给 FUN\_ram\_02d77a04，不传入参数。 | 已注释 | — |
| [0x2d7a984](0x2d7a984.c) | `FUN_ram_02d7a984` | 将调用转交给 FUN\_ram\_02d77a62，不传入参数。 | 已注释 | — |
| [0x2d7a990](0x2d7a990.c) | `FUN_ram_02d7a990` | 将调用转交给 FUN\_ram\_02d77b98，不传入参数。 | 已注释 | — |
| [0x2d7a99c](0x2d7a99c.c) | `FUN_ram_02d7a99c` | 将调用转交给 FUN\_ram\_02d77be6，不传入参数。 | 已注释 | — |
| [0x2d7a9a8](0x2d7a9a8.c) | `FUN_ram_02d7a9a8` | 功能未能确认；调用 FUN\_ram\_02d76f44、FUN\_ram\_02d77c34。 | 待确认 | — |
| [0x2d7a9c2](0x2d7a9c2.c) | `FUN_ram_02d7a9c2` | 将调用转交给 FUN\_ram\_02d77cf0，不传入参数。 | 已注释 | — |
| [0x2d7a9ce](0x2d7a9ce.c) | `FUN_ram_02d7a9ce` | 将调用转交给 FUN\_ram\_02d77d3e，不传入参数。 | 已注释 | — |
| [0x2d7a9da](0x2d7a9da.c) | `FUN_ram_02d7a9da` | 功能未能确认；调用 FUN\_ram\_02d76f44、FUN\_ram\_02d78998。 | 待确认 | — |
| [0x2d7a9f4](0x2d7a9f4.c) | `FUN_ram_02d7a9f4` | 将调用转交给 FUN\_ram\_02d789de，不传入参数。 | 已注释 | — |
| [0x2d7aa00](0x2d7aa00.c) | `FUN_ram_02d7aa00` | 将调用转交给 FUN\_ram\_02d78ab6，不传入参数。 | 已注释 | — |
| [0x2d7aa0c](0x2d7aa0c.c) | `FUN_ram_02d7aa0c` | 将调用转交给 FUN\_ram\_02d78b88，不传入参数。 | 已注释 | — |
| [0x2d7aa18](0x2d7aa18.c) | `FUN_ram_02d7aa18` | 将调用转交给 FUN\_ram\_02d7a108，不传入参数。 | 已注释 | — |
| [0x2d7aa24](0x2d7aa24.c) | `FUN_ram_02d7aa24` | 将调用转交给 FUN\_ram\_02d7a278，不传入参数。 | 已注释 | — |
| [0x2d7aa30](0x2d7aa30.c) | `FUN_ram_02d7aa30` | 将调用转交给 FUN\_ram\_02d7a3a6，不传入参数。 | 已注释 | — |
| [0x2d7aa3c](0x2d7aa3c.c) | `FUN_ram_02d7aa3c` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2d7aa48](0x2d7aa48.c) | `FUN_ram_02d7aa48` | 将调用转交给 FUN\_ram\_02d7afb4，不传入参数。 | 已注释 | — |
| [0x2d7aa54](0x2d7aa54.c) | `FUN_ram_02d7aa54` | 将调用转交给 FUN\_ram\_02d7abd8，不传入参数。 | 已注释 | — |
| [0x2d7aa60](0x2d7aa60.c) | `FUN_ram_02d7aa60` | 将调用转交给 FUN\_ram\_02d75f70，不传入参数。 | 已注释 | — |
| [0x2d7aa6c](0x2d7aa6c.c) | `FUN_ram_02d7aa6c` | 将调用转交给 FUN\_ram\_02d75fcc，不传入参数。 | 已注释 | — |
| [0x2d7aa78](0x2d7aa78.c) | `FUN_ram_02d7aa78` | 将调用转交给 FUN\_ram\_02d75f50，不传入参数。 | 已注释 | — |
| [0x2d7aa84](0x2d7aa84.c) | `FUN_ram_02d7aa84` | 将调用转交给 FUN\_ram\_02d76026，不传入参数。 | 已注释 | — |
| [0x2d7aa90](0x2d7aa90.c) | `FUN_ram_02d7aa90` | 将调用转交给 FUN\_ram\_02d75f36，不传入参数。 | 已注释 | — |
| [0x2d7aa9c](0x2d7aa9c.c) | `FUN_ram_02d7aa9c` | 将调用转交给 FUN\_ram\_02d763b8，不传入参数。 | 已注释 | — |
| [0x2d7aaa8](0x2d7aaa8.c) | `FUN_ram_02d7aaa8` | 将调用转交给 FUN\_ram\_02d764f2，不传入参数。 | 已注释 | — |
| [0x2d7aab4](0x2d7aab4.c) | `FUN_ram_02d7aab4` | 将调用转交给 FUN\_ram\_02d76564，不传入参数。 | 已注释 | — |
| [0x2d7aac0](0x2d7aac0.c) | `FUN_ram_02d7aac0` | 将调用转交给 FUN\_ram\_02d7b650，不传入参数。 | 已注释 | — |
| [0x2d7aacc](0x2d7aacc.c) | `FUN_ram_02d7aacc` | 将调用转交给 FUN\_ram\_02d766e8，不传入参数。 | 已注释 | — |
| [0x2d7aad8](0x2d7aad8.c) | `FUN_ram_02d7aad8` | 将调用转交给 FUN\_ram\_02d7b6b2，不传入参数。 | 已注释 | — |
| [0x2d7aae4](0x2d7aae4.c) | `FUN_ram_02d7aae4` | 将调用转交给 FUN\_ram\_02d77434，不传入参数。 | 已注释 | — |
| [0x2d7aaf0](0x2d7aaf0.c) | `FUN_ram_02d7aaf0` | 将调用转交给 FUN\_ram\_02d774a6，不传入参数。 | 已注释 | — |
| [0x2d7aafc](0x2d7aafc.c) | `FUN_ram_02d7aafc` | 将调用转交给 FUN\_ram\_02d7b75e，不传入参数。 | 已注释 | — |
| [0x2d7ab08](0x2d7ab08.c) | `FUN_ram_02d7ab08` | 将调用转交给 FUN\_ram\_02d7a728，不传入参数。 | 已注释 | — |
| [0x2d7ab14](0x2d7ab14.c) | `FUN_ram_02d7ab14` | 将调用转交给 FUN\_ram\_02d7a7d8，不传入参数。 | 已注释 | — |
| [0x2d7ab20](0x2d7ab20.c) | `FUN_ram_02d7ab20` | 功能未能确认。 | 待确认 | — |
| [0x2d7ab4c](0x2d7ab4c.c) | `FUN_ram_02d7ab4c` | 功能未能确认。 | 待确认 | — |
| [0x2d7ab78](0x2d7ab78.c) | `FUN_ram_02d7ab78` | 返回表达式 (param\_1 &gt;&gt; 8 &amp; 0xff) + (param\_1 &gt;&gt; 0x10 &amp; 0xff) \* 0x3c 的值。 | 已注释 | — |
| [0x2d7ab92](0x2d7ab92.c) | `FUN_ram_02d7ab92` | 功能未能确认。 | 待确认 | — |
| [0x2d7abd8](0x2d7abd8.c) | `FUN_ram_02d7abd8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7abfe](0x2d7abfe.c) | `FUN_ram_02d7abfe` | 功能未能确认；调用 FUN\_ram\_02e6e7e8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7ad3e](0x2d7ad3e.c) | `FUN_ram_02d7ad3e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x2d7adaa](0x2d7adaa.c) | `FUN_ram_02d7adaa` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d7af4a](0x2d7af4a.c) | `FUN_ram_02d7af4a` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7afb4](0x2d7afb4.c) | `FUN_ram_02d7afb4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2d7b0d0](0x2d7b0d0.c) | `FUN_ram_02d7b0d0` | 功能未能确认。 | 待确认 | — |
| [0x2d7b0e8](0x2d7b0e8.c) | `FUN_ram_02d7b0e8` | 功能未能确认；可见返回表达式 uVar1 - uVar4。 | 待确认 | — |
| [0x2d7b11c](0x2d7b11c.c) | `FUN_ram_02d7b11c` | 功能未能确认；可见返回表达式 uVar2 - uVar3。 | 待确认 | — |
| [0x2d7b150](0x2d7b150.c) | `FUN_ram_02d7b150` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d7b1c0](0x2d7b1c0.c) | `FUN_ram_02d7b1c0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d7b268](0x2d7b268.c) | `FUN_ram_02d7b268` | 功能未能确认；调用 FUN\_ram\_02d7b0e8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7b29e](0x2d7b29e.c) | `FUN_ram_02d7b29e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d7b35c](0x2d7b35c.c) | `FUN_ram_02d7b35c` | 功能未能确认；调用 FUN\_ram\_02d1b5be。 | 待确认 | — |
| [0x2d7b44c](0x2d7b44c.c) | `FUN_ram_02d7b44c` | 功能未能确认；调用 FUN\_ram\_02d7b11c、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2d7b4de](0x2d7b4de.c) | `FUN_ram_02d7b4de` | 功能未能确认；调用 FUN\_ram\_02d77b18、FUN\_ram\_02d7b44c。 | 待确认 | — |
| [0x2d7b56c](0x2d7b56c.c) | `FUN_ram_02d7b56c` | 功能未能确认；可见将 1 写入 puVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2d7b5b4](0x2d7b5b4.c) | `FUN_ram_02d7b5b4` | 功能未能确认；调用 FUN\_ram\_02d7b0d0、FUN\_ram\_02e65126。 | 待确认 | — |
| [0x2d7b5f4](0x2d7b5f4.c) | `FUN_ram_02d7b5f4` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d7b650](0x2d7b650.c) | `FUN_ram_02d7b650` | 功能未能确认。 | 待确认 | — |
| [0x2d7b666](0x2d7b666.c) | `FUN_ram_02d7b666` | 功能未能确认。 | 待确认 | — |
| [0x2d7b67c](0x2d7b67c.c) | `FUN_ram_02d7b67c` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x1fc 处的操作。 | 待确认 | — |
| [0x2d7b6b2](0x2d7b6b2.c) | `FUN_ram_02d7b6b2` | 功能未能确认；调用 FUN\_ram\_02d7b666、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7b6f0](0x2d7b6f0.c) | `FUN_ram_02d7b6f0` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x200 处的操作。 | 待确认 | — |
| [0x2d7b720](0x2d7b720.c) | `FUN_ram_02d7b720` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d7b75e](0x2d7b75e.c) | `FUN_ram_02d7b75e` | 功能未能确认；调用 FUN\_ram\_02d7b666。 | 待确认 | — |
| [0x2d7b78c](0x2d7b78c.c) | `FUN_ram_02d7b78c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02db4064。 | 待确认 | — |
| [0x2d7b826](0x2d7b826.c) | `FUN_ram_02d7b826` | 功能未能确认；调用 FUN\_ram\_02d7ab4c。 | 待确认 | — |
| [0x2d7b8c6](0x2d7b8c6.c) | `FUN_ram_02d7b8c6` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7b910](0x2d7b910.c) | `FUN_ram_02d7b910` | 功能未能确认；调用 FUN\_ram\_02d1b5ec。 | 待确认 | — |
| [0x2d7b926](0x2d7b926.c) | `FUN_ram_02d7b926` | 功能未能确认；调用 FUN\_ram\_02d76084、FUN\_ram\_02d760ea。 | 待确认 | — |
| [0x2d7b9d0](0x2d7b9d0.c) | `FUN_ram_02d7b9d0` | 功能未能确认；可见将 0xffff 写入 iVar2 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2d7ba70](0x2d7ba70.c) | `FUN_ram_02d7ba70` | 功能未能确认；可见将 0xffff 写入 iVar1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2d7bb78](0x2d7bb78.c) | `FUN_ram_02d7bb78` | 功能未能确认；调用 FUN\_ram\_02d7511a。 | 待确认 | — |
| [0x2d7bc08](0x2d7bc08.c) | `FUN_ram_02d7bc08` | 功能未能确认；调用 FUN\_ram\_02d7bb78、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d7bc4a](0x2d7bc4a.c) | `FUN_ram_02d7bc4a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c0e8。 | 待确认 | — |
| [0x2d7bd24](0x2d7bd24.c) | `FUN_ram_02d7bd24` | 功能未能确认；检查条件 \*param\_1 &lt; 0。 | 待确认 | — |
| [0x2d7bd58](0x2d7bd58.c) | `FUN_ram_02d7bd58` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6a3fa。 | 待确认 | — |
| [0x2d7bf1c](0x2d7bf1c.c) | `FUN_ram_02d7bf1c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e472a8。 | 待确认 | — |
| [0x2d7bfd6](0x2d7bfd6.c) | `FUN_ram_02d7bfd6` | 功能未能确认；调用 FUN\_ram\_02d7b67c、FUN\_ram\_02d78022。 | 待确认 | — |
| [0x2d7bffc](0x2d7bffc.c) | `FUN_ram_02d7bffc` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d7c0a0](0x2d7c0a0.c) | `FUN_ram_02d7c0a0` | 功能未能确认；可见将 2 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d7c332](0x2d7c332.c) | `FUN_ram_02d7c332` | 功能未能确认；调用 FUN\_ram\_02d7c0a0、FUN\_ram\_02e472a8。 | 待确认 | — |
| [0x2d7c36c](0x2d7c36c.c) | `FUN_ram_02d7c36c` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d7c662](0x2d7c662.c) | `FUN_ram_02d7c662` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x1dc 处的操作。 | 待确认 | — |
| [0x2d7c734](0x2d7c734.c) | `FUN_ram_02d7c734` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x20c 处的操作。 | 待确认 | — |
| [0x2d7c8d8](0x2d7c8d8.c) | `FUN_ram_02d7c8d8` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2d7c920](0x2d7c920.c) | `FUN_ram_02d7c920` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d7c948](0x2d7c948.c) | `FUN_ram_02d7c948` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d7c968](0x2d7c968.c) | `FUN_ram_02d7c968` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d7c970](0x2d7c970.c) | `FUN_ram_02d7c970` | 功能未能确认。 | 待确认 | — |
| [0x2d7c984](0x2d7c984.c) | `FUN_ram_02d7c984` | 功能未能确认。 | 待确认 | — |
| [0x2d7c996](0x2d7c996.c) | `FUN_ram_02d7c996` | 功能未能确认。 | 待确认 | — |
| [0x2d7c9a8](0x2d7c9a8.c) | `FUN_ram_02d7c9a8` | 功能未能确认；调用 FUN\_ram\_02da3a4e、FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2d7c9e0](0x2d7c9e0.c) | `FUN_ram_02d7c9e0` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d7caf6](0x2d7caf6.c) | `FUN_ram_02d7caf6` | 功能未能确认；调用 FUN\_ram\_02d7c9e0。 | 待确认 | — |
| [0x2d7cb16](0x2d7cb16.c) | `FUN_ram_02d7cb16` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d7cb32](0x2d7cb32.c) | `FUN_ram_02d7cb32` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2d7cbbe](0x2d7cbbe.c) | `FUN_ram_02d7cbbe` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d7cc1c](0x2d7cc1c.c) | `FUN_ram_02d7cc1c` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d7cce8](0x2d7cce8.c) | `FUN_ram_02d7cce8` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d7cd1e](0x2d7cd1e.c) | `FUN_ram_02d7cd1e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2d7cda0](0x2d7cda0.c) | `FUN_ram_02d7cda0` | 功能未能确认；调用 FUN\_ram\_02dc7414。 | 待确认 | — |
| [0x2d7cdd0](0x2d7cdd0.c) | `FUN_ram_02d7cdd0` | 功能未能确认；调用 FUN\_ram\_02d82f2c、FUN\_ram\_02d8551c。 | 待确认 | — |
| [0x2d7ce08](0x2d7ce08.c) | `FUN_ram_02d7ce08` | 功能未能确认；可见将 2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d7ce22](0x2d7ce22.c) | `FUN_ram_02d7ce22` | 将调用转交给 FUN\_ram\_02d82808，不传入参数。 | 已注释 | — |
| [0x2d7ce2e](0x2d7ce2e.c) | `FUN_ram_02d7ce2e` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x2d7ce9c](0x2d7ce9c.c) | `FUN_ram_02d7ce9c` | 功能未能确认；调用 FUN\_ram\_02d82f2c、FUN\_ram\_02d7ce2e。 | 待确认 | — |
| [0x2d7ced2](0x2d7ced2.c) | `FUN_ram_02d7ced2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2d7cf56](0x2d7cf56.c) | `FUN_ram_02d7cf56` | 功能未能确认；调用 FUN\_ram\_02d7cbbe、FUN\_ram\_02d7caf6。 | 待确认 | — |
| [0x2d7cf94](0x2d7cf94.c) | `FUN_ram_02d7cf94` | 功能未能确认；可见将 0x7000000 写入 param\_1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2d7d054](0x2d7d054.c) | `FUN_ram_02d7d054` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d7d100](0x2d7d100.c) | `FUN_ram_02d7d100` | 功能未能确认。 | 待确认 | — |
| [0x2d7d11a](0x2d7d11a.c) | `FUN_ram_02d7d11a` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2d7d1c2](0x2d7d1c2.c) | `FUN_ram_02d7d1c2` | 功能未能确认；调用 FUN\_ram\_02d830f4。 | 待确认 | — |
| [0x2d7d1e4](0x2d7d1e4.c) | `FUN_ram_02d7d1e4` | 功能未能确认；调用 FUN\_ram\_02d2cf62。 | 待确认 | — |
| [0x2d7d208](0x2d7d208.c) | `FUN_ram_02d7d208` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x2d7d2ec](0x2d7d2ec.c) | `FUN_ram_02d7d2ec` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d7d530](0x2d7d530.c) | `FUN_ram_02d7d530` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2d7d550](0x2d7d550.c) | `FUN_ram_02d7d550` | 功能未能确认；调用 FUN\_ram\_02d7cda0、FUN\_ram\_02dc790c。 | 待确认 | — |
| [0x2d7d56e](0x2d7d56e.c) | `FUN_ram_02d7d56e` | 功能未能确认；调用 FUN\_ram\_02d1a954。 | 待确认 | — |
| [0x2d7d594](0x2d7d594.c) | `FUN_ram_02d7d594` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d7d626](0x2d7d626.c) | `FUN_ram_02d7d626` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x54 处的操作。 | 待确认 | — |
| [0x2d7d690](0x2d7d690.c) | `FUN_ram_02d7d690` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcc 处的操作。 | 待确认 | — |
| [0x2d7d712](0x2d7d712.c) | `FUN_ram_02d7d712` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x40c 处的操作。 | 待确认 | — |
| [0x2d7d7f2](0x2d7d7f2.c) | `FUN_ram_02d7d7f2` | 功能未能确认；调用 FUN\_ram\_02d7d712。 | 待确认 | — |
| [0x2d7d80a](0x2d7d80a.c) | `FUN_ram_02d7d80a` | 功能未能确认；调用 FUN\_ram\_02d7d712。 | 待确认 | — |
| [0x2d7d822](0x2d7d822.c) | `FUN_ram_02d7d822` | 功能未能确认；检查 uVar2 与掩码 0xff 按位与的结果是否为零。 | 待确认 | — |
| [0x2d7d8e4](0x2d7d8e4.c) | `FUN_ram_02d7d8e4` | 功能未能确认；调用 FUN\_ram\_02d7d822。 | 待确认 | — |
| [0x2d7d91e](0x2d7d91e.c) | `FUN_ram_02d7d91e` | 功能未能确认；检查 bVar6 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2d7dc30](0x2d7dc30.c) | `FUN_ram_02d7dc30` | 功能未能确认；调用 FUN\_ram\_02d7d822。 | 待确认 | — |
| [0x2d7dc4a](0x2d7dc4a.c) | `FUN_ram_02d7dc4a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x40f 处的操作。 | 待确认 | — |
| [0x2d7dee4](0x2d7dee4.c) | `FUN_ram_02d7dee4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x330 处的操作。 | 待确认 | — |
| [0x2d7df94](0x2d7df94.c) | `FUN_ram_02d7df94` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d7e052](0x2d7e052.c) | `FUN_ram_02d7e052` | 功能未能确认。 | 待确认 | — |
| [0x2d7e072](0x2d7e072.c) | `FUN_ram_02d7e072` | 功能未能确认。 | 待确认 | — |
| [0x2d7e090](0x2d7e090.c) | `FUN_ram_02d7e090` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d7e16c](0x2d7e16c.c) | `FUN_ram_02d7e16c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xe98 处的操作。 | 待确认 | — |
| [0x2d7e17c](0x2d7e17c.c) | `FUN_ram_02d7e17c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xe94 处的操作。 | 待确认 | — |
| [0x2d7e1a2](0x2d7e1a2.c) | `FUN_ram_02d7e1a2` | 功能未能确认；可见将 0x10 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d7e1f8](0x2d7e1f8.c) | `FUN_ram_02d7e1f8` | 功能未能确认；可见将 0x10 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d7e252](0x2d7e252.c) | `FUN_ram_02d7e252` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x370 处的操作。 | 待确认 | — |
| [0x2d7e290](0x2d7e290.c) | `FUN_ram_02d7e290` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3a0 处的操作。 | 待确认 | — |
| [0x2d7e2cc](0x2d7e2cc.c) | `FUN_ram_02d7e2cc` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x398 处的操作。 | 待确认 | — |
| [0x2d7e2e2](0x2d7e2e2.c) | `FUN_ram_02d7e2e2` | 功能未能确认；可见将 0 写入 param\_1 偏移 800 处的操作。 | 待确认 | — |
| [0x2d7e2fa](0x2d7e2fa.c) | `FUN_ram_02d7e2fa` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x314 处的操作。 | 待确认 | — |
| [0x2d7e318](0x2d7e318.c) | `FUN_ram_02d7e318` | 功能未能确认。 | 待确认 | — |
| [0x2d7e336](0x2d7e336.c) | `FUN_ram_02d7e336` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x318 处的操作。 | 待确认 | — |
| [0x2d7e35e](0x2d7e35e.c) | `FUN_ram_02d7e35e` | 功能未能确认。 | 待确认 | — |
| [0x2d7e37c](0x2d7e37c.c) | `FUN_ram_02d7e37c` | 功能未能确认。 | 待确认 | — |
| [0x2d7e392](0x2d7e392.c) | `FUN_ram_02d7e392` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d7e3a0](0x2d7e3a0.c) | `FUN_ram_02d7e3a0` | 功能未能确认。 | 待确认 | — |
| [0x2d7e3be](0x2d7e3be.c) | `FUN_ram_02d7e3be` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7e3d4](0x2d7e3d4.c) | `FUN_ram_02d7e3d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7e3ea](0x2d7e3ea.c) | `FUN_ram_02d7e3ea` | 读取并返回 param\_1 偏移 0x10c 处的字段。 | 已注释 | — |
| [0x2d7e3f6](0x2d7e3f6.c) | `FUN_ram_02d7e3f6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7e44e](0x2d7e44e.c) | `FUN_ram_02d7e44e` | 直接返回常量 1。 | 已注释 | — |
| [0x2d7e458](0x2d7e458.c) | `FUN_ram_02d7e458` | 功能未能确认；调用 FUN\_ram\_02d7cbbe、FUN\_ram\_02d7c9e0。 | 待确认 | — |
| [0x2d7e4ba](0x2d7e4ba.c) | `FUN_ram_02d7e4ba` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x52 处的操作。 | 待确认 | — |
| [0x2d7e598](0x2d7e598.c) | `FUN_ram_02d7e598` | 功能未能确认；调用 FUN\_ram\_02d7e62e。 | 待确认 | — |
| [0x2d7e62e](0x2d7e62e.c) | `FUN_ram_02d7e62e` | 功能未能确认；调用 FUN\_ram\_02ddc03a。 | 待确认 | — |
| [0x2d7e66a](0x2d7e66a.c) | `FUN_ram_02d7e66a` | 功能未能确认；调用 FUN\_ram\_02ddc03a。 | 待确认 | — |
| [0x2d7e8f0](0x2d7e8f0.c) | `FUN_ram_02d7e8f0` | 功能未能确认；调用 FUN\_ram\_02d7d1e4、FUN\_ram\_02d2ce5e。 | 待确认 | — |
| [0x2d7e99e](0x2d7e99e.c) | `FUN_ram_02d7e99e` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x348 处的操作。 | 待确认 | — |
| [0x2d7ea78](0x2d7ea78.c) | `FUN_ram_02d7ea78` | 功能未能确认；通过 iVar1 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x2d7ec40](0x2d7ec40.c) | `FUN_ram_02d7ec40` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d7ed62](0x2d7ed62.c) | `FUN_ram_02d7ed62` | 功能未能确认；调用 FUN\_ram\_02d7d1e4、FUN\_ram\_02e472a8。 | 待确认 | — |
| [0x2d7edba](0x2d7edba.c) | `FUN_ram_02d7edba` | 功能未能确认；调用 FUN\_ram\_02d7d1e4、FUN\_ram\_02e472a8。 | 待确认 | — |
| [0x2d7ef32](0x2d7ef32.c) | `FUN_ram_02d7ef32` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb4 处的操作。 | 待确认 | — |
| [0x2d7ef6e](0x2d7ef6e.c) | `FUN_ram_02d7ef6e` | 功能未能确认。 | 待确认 | — |
| [0x2d7efb2](0x2d7efb2.c) | `FUN_ram_02d7efb2` | 功能未能确认。 | 待确认 | — |
| [0x2d7eff8](0x2d7eff8.c) | `FUN_ram_02d7eff8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xd 处的操作。 | 待确认 | — |
| [0x2d7f08a](0x2d7f08a.c) | `FUN_ram_02d7f08a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x2d7f2c6](0x2d7f2c6.c) | `FUN_ram_02d7f2c6` | 功能未能确认。 | 待确认 | — |
| [0x2d7f2d4](0x2d7f2d4.c) | `FUN_ram_02d7f2d4` | 功能未能确认。 | 待确认 | — |
| [0x2d7f2ec](0x2d7f2ec.c) | `FUN_ram_02d7f2ec` | 功能未能确认。 | 待确认 | — |
| [0x2d7f2fc](0x2d7f2fc.c) | `FUN_ram_02d7f2fc` | 功能未能确认。 | 待确认 | — |
| [0x2d7f30a](0x2d7f30a.c) | `FUN_ram_02d7f30a` | 功能未能确认。 | 待确认 | — |
| [0x2d7f316](0x2d7f316.c) | `FUN_ram_02d7f316` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0x2d7f33e](0x2d7f33e.c) | `FUN_ram_02d7f33e` | 功能未能确认。 | 待确认 | — |
| [0x2d7f34e](0x2d7f34e.c) | `FUN_ram_02d7f34e` | 功能未能确认。 | 待确认 | — |
| [0x2d7f35e](0x2d7f35e.c) | `FUN_ram_02d7f35e` | 功能未能确认。 | 待确认 | — |
| [0x2d7f378](0x2d7f378.c) | `FUN_ram_02d7f378` | 功能未能确认。 | 待确认 | — |
| [0x2d7f38e](0x2d7f38e.c) | `FUN_ram_02d7f38e` | 功能未能确认。 | 待确认 | — |
| [0x2d7f3a0](0x2d7f3a0.c) | `FUN_ram_02d7f3a0` | 功能未能确认。 | 待确认 | — |
| [0x2d7f3c0](0x2d7f3c0.c) | `FUN_ram_02d7f3c0` | 功能未能确认；调用 FUN\_ram\_02d82f4e、FUN\_ram\_02d7f3a0。 | 待确认 | — |
| [0x2d7f408](0x2d7f408.c) | `FUN_ram_02d7f408` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x30c 处的操作。 | 待确认 | — |
| [0x2d7f41c](0x2d7f41c.c) | `FUN_ram_02d7f41c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d7f44c](0x2d7f44c.c) | `FUN_ram_02d7f44c` | 功能未能确认；调用 FUN\_ram\_02d7f41c。 | 待确认 | — |
| [0x2d7f46e](0x2d7f46e.c) | `FUN_ram_02d7f46e` | 将调用转交给 FUN\_ram\_02d7f44c。 | 已注释 | — |
| [0x2d7f480](0x2d7f480.c) | `FUN_ram_02d7f480` | 功能未能确认；调用 FUN\_ram\_02e260fa、FUN\_ram\_02d7f44c。 | 待确认 | — |
| [0x2d7f4a4](0x2d7f4a4.c) | `FUN_ram_02d7f4a4` | 将调用转交给 FUN\_ram\_02d7f480。 | 已注释 | — |
| [0x2d7f4b6](0x2d7f4b6.c) | `FUN_ram_02d7f4b6` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x350 处的操作。 | 待确认 | — |
| [0x2d7f4dc](0x2d7f4dc.c) | `FUN_ram_02d7f4dc` | 将调用转交给 FUN\_ram\_02d7f4b6。 | 已注释 | — |
| [0x2d7f4ee](0x2d7f4ee.c) | `FUN_ram_02d7f4ee` | 功能未能确认。 | 待确认 | — |
| [0x2d7f504](0x2d7f504.c) | `FUN_ram_02d7f504` | 功能未能确认；根据 \*(undefined4 \*)(param\_2 + 0xa4) 分派处理分支。 | 待确认 | — |
| [0x2d7f640](0x2d7f640.c) | `FUN_ram_02d7f640` | 功能未能确认。 | 待确认 | — |
| [0x2d7f656](0x2d7f656.c) | `FUN_ram_02d7f656` | 功能未能确认；调用 FUN\_ram\_02d82f2c。 | 待确认 | — |
| [0x2d7f68a](0x2d7f68a.c) | `FUN_ram_02d7f68a` | 功能未能确认；调用 FUN\_ram\_02d7f656。 | 待确认 | — |
| [0x2d7f69c](0x2d7f69c.c) | `FUN_ram_02d7f69c` | 功能未能确认；可见将 0x780 写入 param\_2 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x2d7f906](0x2d7f906.c) | `FUN_ram_02d7f906` | 读取并返回 param\_1 偏移 1 处的字段。 | 已注释 | — |
| [0x2d7f910](0x2d7f910.c) | `FUN_ram_02d7f910` | 读取并返回 param\_1 偏移 0xa4 处的字段。 | 已注释 | — |
| [0x2d7f91c](0x2d7f91c.c) | `FUN_ram_02d7f91c` | 将 param\_2 写入 param\_1 偏移 0x458 处的字段。 | 已注释 | — |
| [0x2d7f928](0x2d7f928.c) | `FUN_ram_02d7f928` | 读取并返回 param\_1 偏移 0x458 处的字段。 | 已注释 | — |
| [0x2d7f934](0x2d7f934.c) | `FUN_ram_02d7f934` | 将 param\_2 写入 param\_1 偏移 0x45c 处的字段。 | 已注释 | — |
| [0x2d7f940](0x2d7f940.c) | `FUN_ram_02d7f940` | 将调用转交给 FUN\_ram\_02d7ce2e。 | 已注释 | — |
| [0x2d7f950](0x2d7f950.c) | `FUN_ram_02d7f950` | 功能未能确认；检查条件 param\_4 == 5。 | 待确认 | — |
| [0x2d7f9a2](0x2d7f9a2.c) | `FUN_ram_02d7f9a2` | 功能未能确认；检查条件 param\_27 == 5。 | 待确认 | — |
| [0x2d7fa48](0x2d7fa48.c) | `FUN_ram_02d7fa48` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x2d7fbf8](0x2d7fbf8.c) | `FUN_ram_02d7fbf8` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x2d7ffe0](0x2d7ffe0.c) | `FUN_ram_02d7ffe0` | 功能未能确认；调用 FUN\_ram\_02d7cbbe、FUN\_ram\_02d7caf6。 | 待确认 | — |
| [0x2d8007e](0x2d8007e.c) | `FUN_ram_02d8007e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a41a。 | 待确认 | — |
| [0x2d800ca](0x2d800ca.c) | `FUN_ram_02d800ca` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x5d 处的操作。 | 待确认 | — |
| [0x2d80282](0x2d80282.c) | `FUN_ram_02d80282` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d80464](0x2d80464.c) | `FUN_ram_02d80464` | 功能未能确认；可见将 param\_1 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2d80692](0x2d80692.c) | `FUN_ram_02d80692` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d8070e](0x2d8070e.c) | `FUN_ram_02d8070e` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x414 处的操作。 | 待确认 | — |
| [0x2d80758](0x2d80758.c) | `FUN_ram_02d80758` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d808fa](0x2d808fa.c) | `FUN_ram_02d808fa` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a41a。 | 待确认 | — |
| [0x2d80948](0x2d80948.c) | `FUN_ram_02d80948` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d809dc](0x2d809dc.c) | `FUN_ram_02d809dc` | 将调用转交给 FUN\_ram\_02d80948。 | 已注释 | — |
| [0x2d809ea](0x2d809ea.c) | `FUN_ram_02d809ea` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xe80 处的操作。 | 待确认 | — |
| [0x2d809fc](0x2d809fc.c) | `FUN_ram_02d809fc` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xe88 处的操作。 | 待确认 | — |
| [0x2d80a14](0x2d80a14.c) | `FUN_ram_02d80a14` | 功能未能确认。 | 待确认 | — |
| [0x2d80a26](0x2d80a26.c) | `FUN_ram_02d80a26` | 功能未能确认。 | 待确认 | — |
| [0x2d80a34](0x2d80a34.c) | `FUN_ram_02d80a34` | 功能未能确认；调用 FUN\_ram\_02d7f656。 | 待确认 | — |
| [0x2d80a5e](0x2d80a5e.c) | `FUN_ram_02d80a5e` | 功能未能确认。 | 待确认 | — |
| [0x2d80a86](0x2d80a86.c) | `FUN_ram_02d80a86` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d80aa4](0x2d80aa4.c) | `FUN_ram_02d80aa4` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xa0 处的操作。 | 待确认 | — |
| [0x2d80b20](0x2d80b20.c) | `FUN_ram_02d80b20` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d80b46](0x2d80b46.c) | `FUN_ram_02d80b46` | 功能未能确认；可见将 1 写入 iVar9 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x2d81176](0x2d81176.c) | `FUN_ram_02d81176` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d81420](0x2d81420.c) | `FUN_ram_02d81420` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d81458](0x2d81458.c) | `FUN_ram_02d81458` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d8147e](0x2d8147e.c) | `FUN_ram_02d8147e` | 功能未能确认；可见将 1 写入 iVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x2d814ea](0x2d814ea.c) | `FUN_ram_02d814ea` | 功能未能确认。 | 待确认 | — |
| [0x2d8150c](0x2d8150c.c) | `FUN_ram_02d8150c` | 功能未能确认。 | 待确认 | — |
| [0x2d8151c](0x2d8151c.c) | `FUN_ram_02d8151c` | 功能未能确认。 | 待确认 | — |
| [0x2d8152c](0x2d8152c.c) | `FUN_ram_02d8152c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2d8168c](0x2d8168c.c) | `FUN_ram_02d8168c` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d8174a](0x2d8174a.c) | `FUN_ram_02d8174a` | 将调用转交给 FUN\_ram\_02d8168c。 | 已注释 | — |
| [0x2d8175e](0x2d8175e.c) | `FUN_ram_02d8175e` | 功能未能确认；可见将 0x80 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2d818a6](0x2d818a6.c) | `FUN_ram_02d818a6` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d81e70](0x2d81e70.c) | `FUN_ram_02d81e70` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xb8 处的操作。 | 待确认 | — |
| [0x2d81e8c](0x2d81e8c.c) | `FUN_ram_02d81e8c` | 功能未能确认。 | 待确认 | — |
| [0x2d81ea6](0x2d81ea6.c) | `FUN_ram_02d81ea6` | 将调用转交给 FUN\_ram\_02d8b252，不传入参数。 | 已注释 | — |
| [0x2d81eb2](0x2d81eb2.c) | `FUN_ram_02d81eb2` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2d81f0e](0x2d81f0e.c) | `FUN_ram_02d81f0e` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d81fb2](0x2d81fb2.c) | `FUN_ram_02d81fb2` | 功能未能确认；可见将 2 写入 piVar4 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d8215e](0x2d8215e.c) | `FUN_ram_02d8215e` | 功能未能确认；可见将 0 写入 uVar3 偏移 0x94 处的操作。 | 待确认 | — |
| [0x2d822aa](0x2d822aa.c) | `FUN_ram_02d822aa` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2d82384](0x2d82384.c) | `FUN_ram_02d82384` | 功能未能确认。 | 待确认 | — |
| [0x2d823ac](0x2d823ac.c) | `FUN_ram_02d823ac` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 待确认 | — |
| [0x2d82466](0x2d82466.c) | `FUN_ram_02d82466` | 功能未能确认；调用 FUN\_ram\_02d7c9e0。 | 待确认 | — |
| [0x2d824b4](0x2d824b4.c) | `FUN_ram_02d824b4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d82534](0x2d82534.c) | `FUN_ram_02d82534` | 功能未能确认；可见将 4 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d8273a](0x2d8273a.c) | `FUN_ram_02d8273a` | 功能未能确认；调用 FUN\_ram\_02d824b4、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d8276e](0x2d8276e.c) | `FUN_ram_02d8276e` | 功能未能确认；调用 FUN\_ram\_02d7cbbe。 | 待确认 | — |
| [0x2d8278a](0x2d8278a.c) | `FUN_ram_02d8278a` | 功能未能确认；调用 FUN\_ram\_02d7cc1c。 | 待确认 | — |
| [0x2d827a6](0x2d827a6.c) | `FUN_ram_02d827a6` | 功能未能确认；调用 FUN\_ram\_02d7c996、FUN\_ram\_02da39a8。 | 待确认 | — |
| [0x2d82808](0x2d82808.c) | `FUN_ram_02d82808` | 功能未能确认；调用 FUN\_ram\_02d7c996、FUN\_ram\_02d82534。 | 待确认 | — |
| [0x2d8281e](0x2d8281e.c) | `FUN_ram_02d8281e` | 功能未能确认。 | 待确认 | — |
| [0x2d82838](0x2d82838.c) | `FUN_ram_02d82838` | 功能未能确认。 | 待确认 | — |
| [0x2d8284c](0x2d8284c.c) | `FUN_ram_02d8284c` | 功能未能确认；可见将 1 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d8287a](0x2d8287a.c) | `FUN_ram_02d8287a` | 功能未能确认；调用 FUN\_ram\_02d8284c。 | 待确认 | — |
| [0x2d828d6](0x2d828d6.c) | `FUN_ram_02d828d6` | 功能未能确认；可见将 0x55 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d82944](0x2d82944.c) | `FUN_ram_02d82944` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d82964](0x2d82964.c) | `FUN_ram_02d82964` | 功能未能确认；可见将 1 写入 iVar9 偏移 4 处的操作。 | 待确认 | — |
| [0x2d82f2c](0x2d82f2c.c) | `FUN_ram_02d82f2c` | 功能未能确认。 | 待确认 | — |
| [0x2d82f4e](0x2d82f4e.c) | `FUN_ram_02d82f4e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d82f86](0x2d82f86.c) | `FUN_ram_02d82f86` | 功能未能确认；调用 FUN\_ram\_02d7c996、FUN\_ram\_02d7cbbe。 | 待确认 | — |
| [0x2d83010](0x2d83010.c) | `FUN_ram_02d83010` | 功能未能确认；可见将 2 写入 iVar1 偏移 1 处的操作。 | 待确认 | — |
| [0x2d830f4](0x2d830f4.c) | `FUN_ram_02d830f4` | 功能未能确认；检查条件 param\_5 == 1。 | 待确认 | — |
| [0x2d831e0](0x2d831e0.c) | `FUN_ram_02d831e0` | 功能未能确认。 | 待确认 | — |
| [0x2d831f8](0x2d831f8.c) | `FUN_ram_02d831f8` | 功能未能确认。 | 待确认 | — |
| [0x2d83210](0x2d83210.c) | `FUN_ram_02d83210` | 功能未能确认；可见将 1 写入 param\_3 偏移 8 处的操作。 | 待确认 | — |
| [0x2d832f6](0x2d832f6.c) | `FUN_ram_02d832f6` | 功能未能确认。 | 待确认 | — |
| [0x2d83304](0x2d83304.c) | `FUN_ram_02d83304` | 功能未能确认。 | 待确认 | — |
| [0x2d83318](0x2d83318.c) | `FUN_ram_02d83318` | 功能未能确认。 | 待确认 | — |
| [0x2d8332c](0x2d8332c.c) | `FUN_ram_02d8332c` | 直接返回常量 0。 | 已注释 | — |
| [0x2d83336](0x2d83336.c) | `FUN_ram_02d83336` | 功能未能确认；检查条件 param\_1 &lt; 1。 | 待确认 | — |
| [0x2d83352](0x2d83352.c) | `FUN_ram_02d83352` | 功能未能确认；检查条件 param\_2 &lt; 0。 | 待确认 | — |
| [0x2d833ce](0x2d833ce.c) | `FUN_ram_02d833ce` | 功能未能确认；可见返回表达式 iVar1 != iVar4。 | 待确认 | — |
| [0x2d8340c](0x2d8340c.c) | `FUN_ram_02d8340c` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2d834e4](0x2d834e4.c) | `FUN_ram_02d834e4` | 功能未能确认。 | 待确认 | — |
| [0x2d83536](0x2d83536.c) | `FUN_ram_02d83536` | 功能未能确认；可见返回表达式 iVar3 != iVar1。 | 待确认 | — |
| [0x2d835d6](0x2d835d6.c) | `FUN_ram_02d835d6` | 功能未能确认；可见将 0 写入 iVar9 偏移 0xe0 处的操作。 | 待确认 | — |
| [0x2d8379e](0x2d8379e.c) | `FUN_ram_02d8379e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2d83820](0x2d83820.c) | `FUN_ram_02d83820` | 功能未能确认；可见将 0 写入 iVar17 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2d83bc4](0x2d83bc4.c) | `FUN_ram_02d83bc4` | 功能未能确认；根据 bVar1 &gt;&gt; 4 分派处理分支。 | 待确认 | — |
| [0x2d83de4](0x2d83de4.c) | `FUN_ram_02d83de4` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d83f0e](0x2d83f0e.c) | `FUN_ram_02d83f0e` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d83fe4](0x2d83fe4.c) | `FUN_ram_02d83fe4` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d84080](0x2d84080.c) | `FUN_ram_02d84080` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d84134](0x2d84134.c) | `FUN_ram_02d84134` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d84238](0x2d84238.c) | `FUN_ram_02d84238` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d8431c](0x2d8431c.c) | `FUN_ram_02d8431c` | 功能未能确认；调用 FUN\_ram\_02d7e35e、FUN\_ram\_02e484da。 | 待确认 | — |
| [0x2d843d4](0x2d843d4.c) | `FUN_ram_02d843d4` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d84480](0x2d84480.c) | `FUN_ram_02d84480` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1b5be。 | 待确认 | — |
| [0x2d844bc](0x2d844bc.c) | `FUN_ram_02d844bc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d844da](0x2d844da.c) | `FUN_ram_02d844da` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2d844fa](0x2d844fa.c) | `FUN_ram_02d844fa` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d84554](0x2d84554.c) | `FUN_ram_02d84554` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d8457e](0x2d8457e.c) | `FUN_ram_02d8457e` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d845b4](0x2d845b4.c) | `FUN_ram_02d845b4` | 功能未能确认；检查 puVar3\[7\] 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d84688](0x2d84688.c) | `FUN_ram_02d84688` | 功能未能确认；根据 in\_stack\_00000014 分派处理分支。 | 待确认 | — |
| [0x2d8472c](0x2d8472c.c) | `FUN_ram_02d8472c` | 功能未能确认；调用 FUN\_ram\_02d844bc、FUN\_ram\_02d845b4。 | 待确认 | — |
| [0x2d848c4](0x2d848c4.c) | `FUN_ram_02d848c4` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x388 处的操作。 | 待确认 | — |
| [0x2d8490a](0x2d8490a.c) | `FUN_ram_02d8490a` | 功能未能确认；可见将 2 写入 iVar3 偏移 0x2d2c4 处的操作。 | 待确认 | — |
| [0x2d84a72](0x2d84a72.c) | `FUN_ram_02d84a72` | 功能未能确认。 | 待确认 | — |
| [0x2d84aae](0x2d84aae.c) | `FUN_ram_02d84aae` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x194 处的操作。 | 待确认 | — |
| [0x2d84b06](0x2d84b06.c) | `FUN_ram_02d84b06` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2d84b3c](0x2d84b3c.c) | `FUN_ram_02d84b3c` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x338 处的操作。 | 待确认 | — |
| [0x2d84d64](0x2d84d64.c) | `FUN_ram_02d84d64` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2d2d8 处的操作。 | 待确认 | — |
| [0x2d84dda](0x2d84dda.c) | `FUN_ram_02d84dda` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d2d8 处的操作。 | 待确认 | — |
| [0x2d84f10](0x2d84f10.c) | `FUN_ram_02d84f10` | 功能未能确认。 | 待确认 | — |
| [0x2d84f4e](0x2d84f4e.c) | `FUN_ram_02d84f4e` | 功能未能确认。 | 待确认 | — |
| [0x2d84f6c](0x2d84f6c.c) | `FUN_ram_02d84f6c` | 功能未能确认；可见返回表达式 iVar1 &lt;&lt; 10。 | 待确认 | — |
| [0x2d84f8c](0x2d84f8c.c) | `FUN_ram_02d84f8c` | 功能未能确认；可见返回表达式 iVar1 &lt;&lt; 10。 | 待确认 | — |
| [0x2d84f9c](0x2d84f9c.c) | `FUN_ram_02d84f9c` | 功能未能确认。 | 待确认 | — |
| [0x2d84fba](0x2d84fba.c) | `FUN_ram_02d84fba` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d84fd4](0x2d84fd4.c) | `FUN_ram_02d84fd4` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x158 处的操作。 | 待确认 | — |
| [0x2d850c2](0x2d850c2.c) | `FUN_ram_02d850c2` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x338 处的操作。 | 待确认 | — |
| [0x2d8527c](0x2d8527c.c) | `FUN_ram_02d8527c` | 功能未能确认；调用 FUN\_ram\_02e48576、FUN\_ram\_02e484da。 | 待确认 | — |
| [0x2d852d0](0x2d852d0.c) | `FUN_ram_02d852d0` | 功能未能确认；调用 FUN\_ram\_02e484da、FUN\_ram\_02e48576。 | 待确认 | — |
| [0x2d85340](0x2d85340.c) | `FUN_ram_02d85340` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x2d85428](0x2d85428.c) | `FUN_ram_02d85428` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x398 处的操作。 | 待确认 | — |
| [0x2d854a2](0x2d854a2.c) | `FUN_ram_02d854a2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x2d854fa](0x2d854fa.c) | `FUN_ram_02d854fa` | 功能未能确认；调用 FUN\_ram\_02d7f4ee、FUN\_ram\_02d84480。 | 待确认 | — |
| [0x2d8551c](0x2d8551c.c) | `FUN_ram_02d8551c` | 功能未能确认；调用 FUN\_ram\_02d7f4ee、FUN\_ram\_02d854a2。 | 待确认 | — |
| [0x2d85560](0x2d85560.c) | `FUN_ram_02d85560` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x1b0 处的操作。 | 待确认 | — |
| [0x2d855d0](0x2d855d0.c) | `FUN_ram_02d855d0` | 功能未能确认；调用 FUN\_ram\_02d7f4ee。 | 待确认 | — |
| [0x2d855ea](0x2d855ea.c) | `FUN_ram_02d855ea` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d8560e](0x2d8560e.c) | `FUN_ram_02d8560e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2d85632](0x2d85632.c) | `FUN_ram_02d85632` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d85648](0x2d85648.c) | `FUN_ram_02d85648` | 功能未能确认；调用 FUN\_ram\_02da36c2。 | 待确认 | — |
| [0x2d85680](0x2d85680.c) | `FUN_ram_02d85680` | 功能未能确认；调用 FUN\_ram\_02d7e35e、FUN\_ram\_02d84fd4。 | 待确认 | — |
| [0x2d856d6](0x2d856d6.c) | `FUN_ram_02d856d6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2d8574e](0x2d8574e.c) | `FUN_ram_02d8574e` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x184 处的操作。 | 待确认 | — |
| [0x2d857a8](0x2d857a8.c) | `FUN_ram_02d857a8` | 功能未能确认；可见将 180000 写入 param\_1 偏移 0x168 处的操作。 | 待确认 | — |
| [0x2d857d2](0x2d857d2.c) | `FUN_ram_02d857d2` | 功能未能确认；可见将 0xaaaa5555 写入 iVar2 偏移 0x78 处的操作。 | 待确认 | — |
| [0x2d8589e](0x2d8589e.c) | `FUN_ram_02d8589e` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2d8593c](0x2d8593c.c) | `FUN_ram_02d8593c` | 功能未能确认；可见将 0 写入 param\_3 偏移 400 处的操作。 | 待确认 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d85a1e](0x2d85a1e.c) | `FUN_ram_02d85a1e` | 功能未能确认；可见将 0 写入 param\_1 偏移 400 处的操作。 | 待确认 | — |
| [0x2d85cbe](0x2d85cbe.c) | `FUN_ram_02d85cbe` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x428 处的操作。 | 待确认 | — |
| [0x2d85de8](0x2d85de8.c) | `FUN_ram_02d85de8` | 功能未能确认；可见将 0 写入 param\_1 偏移 300 处的操作。 | 待确认 | — |
| [0x2d85f94](0x2d85f94.c) | `FUN_ram_02d85f94` | 功能未能确认；可见将 0xffffffff 写入 iVar7 偏移 0xe88 处的操作。 | 待确认 | — |
| [0x2d8611a](0x2d8611a.c) | `FUN_ram_02d8611a` | 功能未能确认；可见将 0 写入 iVar13 偏移 0x37c 处的操作。 | 待确认 | — |
| [0x2d868b0](0x2d868b0.c) | `FUN_ram_02d868b0` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x88 处的操作。 | 待确认 | — |
| [0x2d86a30](0x2d86a30.c) | `FUN_ram_02d86a30` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x15c 处的操作。 | 待确认 | — |
| [0x2d86be0](0x2d86be0.c) | `FUN_ram_02d86be0` | 功能未能确认；可见将 0 写入 uVar20 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2d86e80](0x2d86e80.c) | `FUN_ram_02d86e80` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e484da。 | 待确认 | — |
| [0x2d87032](0x2d87032.c) | `FUN_ram_02d87032` | 功能未能确认；调用 FUN\_ram\_02e48576、FUN\_ram\_02da1944。 | 待确认 | — |
| [0x2d8711c](0x2d8711c.c) | `FUN_ram_02d8711c` | 功能未能确认；调用 FUN\_ram\_02d7f44c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d871f6](0x2d871f6.c) | `FUN_ram_02d871f6` | 功能未能确认；调用 FUN\_ram\_02e484da。 | 待确认 | — |
| [0x2d8727a](0x2d8727a.c) | `FUN_ram_02d8727a` | 功能未能确认；调用 FUN\_ram\_02d7edba。 | 待确认 | — |
| [0x2d87314](0x2d87314.c) | `FUN_ram_02d87314` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x2d873a4](0x2d873a4.c) | `FUN_ram_02d873a4` | 功能未能确认；调用 FUN\_ram\_02d122b0、FUN\_ram\_02d12bec。 | 待确认 | — |
| [0x2d873d8](0x2d873d8.c) | `FUN_ram_02d873d8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2d878b8](0x2d878b8.c) | `FUN_ram_02d878b8` | 功能未能确认；调用 FUN\_ram\_02d873d8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d87908](0x2d87908.c) | `FUN_ram_02d87908` | 功能未能确认；调用 FUN\_ram\_02d873d8、FUN\_ram\_02d8551c。 | 待确认 | — |
| [0x2d87926](0x2d87926.c) | `FUN_ram_02d87926` | 功能未能确认。 | 待确认 | — |
| [0x2d87934](0x2d87934.c) | `FUN_ram_02d87934` | 功能未能确认。 | 待确认 | — |
| [0x2d87942](0x2d87942.c) | `FUN_ram_02d87942` | 功能未能确认。 | 待确认 | — |
| [0x2d8794e](0x2d8794e.c) | `FUN_ram_02d8794e` | 功能未能确认；可见将 param\_6 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2d879dc](0x2d879dc.c) | `FUN_ram_02d879dc` | 功能未能确认；可见将 param\_4 写入 iVar1 偏移 0xb9 处的操作。 | 待确认 | — |
| [0x2d87a36](0x2d87a36.c) | `FUN_ram_02d87a36` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x1a8 处的操作。 | 待确认 | — |
| [0x2d87a54](0x2d87a54.c) | `FUN_ram_02d87a54` | 功能未能确认；调用 FUN\_ram\_02d82f4e、FUN\_ram\_02d84f9c。 | 待确认 | — |
| [0x2d87d72](0x2d87d72.c) | `FUN_ram_02d87d72` | 功能未能确认；可见将 4 写入 param\_1 偏移 0x184 处的操作。 | 待确认 | — |
| [0x2d87fe2](0x2d87fe2.c) | `FUN_ram_02d87fe2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d88072](0x2d88072.c) | `FUN_ram_02d88072` | 功能未能确认。 | 待确认 | — |
| [0x2d88086](0x2d88086.c) | `FUN_ram_02d88086` | 功能未能确认。 | 待确认 | — |
| [0x2d88098](0x2d88098.c) | `FUN_ram_02d88098` | 功能未能确认；可见将 0xe0 写入 iVar6 偏移 8 处的操作。 | 待确认 | — |
| [0x2d881fe](0x2d881fe.c) | `FUN_ram_02d881fe` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d88372](0x2d88372.c) | `FUN_ram_02d88372` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d883aa](0x2d883aa.c) | `FUN_ram_02d883aa` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d88410](0x2d88410.c) | `FUN_ram_02d88410` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d884a4](0x2d884a4.c) | `FUN_ram_02d884a4` | 功能未能确认；可见将 param\_2 写入 param\_4 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2d884d6](0x2d884d6.c) | `FUN_ram_02d884d6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x96 处的操作。 | 待确认 | — |
| [0x2d8851a](0x2d8851a.c) | `FUN_ram_02d8851a` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2d885c2](0x2d885c2.c) | `FUN_ram_02d885c2` | 功能未能确认；可见将 1 写入 iVar2 偏移 5 处的操作。 | 待确认 | — |
| [0x2d8863e](0x2d8863e.c) | `FUN_ram_02d8863e` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d88696](0x2d88696.c) | `FUN_ram_02d88696` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d8870e](0x2d8870e.c) | `FUN_ram_02d8870e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d8877e](0x2d8877e.c) | `FUN_ram_02d8877e` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d8880c](0x2d8880c.c) | `FUN_ram_02d8880c` | 功能未能确认；可见将 0 写入 iVar3 偏移 10 处的操作。 | 待确认 | — |
| [0x2d8885e](0x2d8885e.c) | `FUN_ram_02d8885e` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d888a0](0x2d888a0.c) | `FUN_ram_02d888a0` | 直接返回常量 0。 | 已注释 | — |
| [0x2d888aa](0x2d888aa.c) | `FUN_ram_02d888aa` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d88942](0x2d88942.c) | `FUN_ram_02d88942` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d889d2](0x2d889d2.c) | `FUN_ram_02d889d2` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d88a40](0x2d88a40.c) | `FUN_ram_02d88a40` | 功能未能确认；可见将 0x914 写入 iVar4 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d88a7c](0x2d88a7c.c) | `FUN_ram_02d88a7c` | 功能未能确认；可见将 4 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x2d88b12](0x2d88b12.c) | `FUN_ram_02d88b12` | 功能未能确认；可见返回表达式 iVar1 != iVar2。 | 待确认 | — |
| [0x2d88b4a](0x2d88b4a.c) | `FUN_ram_02d88b4a` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d88b7a](0x2d88b7a.c) | `FUN_ram_02d88b7a` | 功能未能确认；调用 FUN\_ram\_02d7e336、FUN\_ram\_02d7e1f8。 | 待确认 | — |
| [0x2d88c14](0x2d88c14.c) | `FUN_ram_02d88c14` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d88d3e](0x2d88d3e.c) | `FUN_ram_02d88d3e` | 功能未能确认；可见返回表达式 iVar2 &lt; iVar4。 | 待确认 | — |
| [0x2d88db6](0x2d88db6.c) | `FUN_ram_02d88db6` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x4c8c 处的操作。 | 待确认 | — |
| [0x2d88f1c](0x2d88f1c.c) | `FUN_ram_02d88f1c` | 功能未能确认；调用 FUN\_ram\_02da5a50、FUN\_ram\_02dc67c8。 | 待确认 | — |
| [0x2d88fc8](0x2d88fc8.c) | `FUN_ram_02d88fc8` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x22 处的操作。 | 待确认 | — |
| [0x2d890f2](0x2d890f2.c) | `FUN_ram_02d890f2` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x22 处的操作。 | 待确认 | — |
| [0x2d89212](0x2d89212.c) | `FUN_ram_02d89212` | 功能未能确认。 | 待确认 | — |
| [0x2d89226](0x2d89226.c) | `FUN_ram_02d89226` | 功能未能确认。 | 待确认 | — |
| [0x2d89232](0x2d89232.c) | `FUN_ram_02d89232` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d8924e](0x2d8924e.c) | `FUN_ram_02d8924e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d89262](0x2d89262.c) | `FUN_ram_02d89262` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2d8927e](0x2d8927e.c) | `FUN_ram_02d8927e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d89292](0x2d89292.c) | `FUN_ram_02d89292` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x4ca0 处的操作。 | 待确认 | — |
| [0x2d89316](0x2d89316.c) | `FUN_ram_02d89316` | 功能未能确认；可见将 3 写入 iVar4 偏移 0x194 处的操作。 | 待确认 | — |
| [0x2d8941e](0x2d8941e.c) | `FUN_ram_02d8941e` | 功能未能确认。 | 待确认 | — |
| [0x2d8944c](0x2d8944c.c) | `FUN_ram_02d8944c` | 功能未能确认；可见将 0 写入 iVar10 偏移 10 处的操作。 | 待确认 | — |
| [0x2d8958e](0x2d8958e.c) | `FUN_ram_02d8958e` | 功能未能确认；可见返回表达式 0x1f &lt; param\_2。 | 待确认 | — |
| [0x2d895ea](0x2d895ea.c) | `FUN_ram_02d895ea` | 功能未能确认。 | 待确认 | — |
| [0x2d895f6](0x2d895f6.c) | `FUN_ram_02d895f6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d895fe](0x2d895fe.c) | `FUN_ram_02d895fe` | 功能未能确认。 | 待确认 | — |
| [0x2d8961c](0x2d8961c.c) | `FUN_ram_02d8961c` | 功能未能确认。 | 待确认 | — |
| [0x2d89630](0x2d89630.c) | `FUN_ram_02d89630` | 功能未能确认；可见将 0x18 写入 param\_2 偏移 0x4a5c 处的操作。 | 待确认 | — |
| [0x2d89650](0x2d89650.c) | `FUN_ram_02d89650` | 功能未能确认。 | 待确认 | — |
| [0x2d8966a](0x2d8966a.c) | `FUN_ram_02d8966a` | 功能未能确认。 | 待确认 | — |
| [0x2d8967e](0x2d8967e.c) | `FUN_ram_02d8967e` | 功能未能确认。 | 待确认 | — |
| [0x2d89690](0x2d89690.c) | `FUN_ram_02d89690` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d89736](0x2d89736.c) | `FUN_ram_02d89736` | 功能未能确认；调用 FUN\_ram\_02d8967e、FUN\_ram\_02d89292。 | 待确认 | — |
| [0x2d897de](0x2d897de.c) | `FUN_ram_02d897de` | 功能未能确认；调用 FUN\_ram\_02d8967e。 | 待确认 | — |
| [0x2d89808](0x2d89808.c) | `FUN_ram_02d89808` | 功能未能确认。 | 待确认 | — |
| [0x2d8981c](0x2d8981c.c) | `FUN_ram_02d8981c` | 功能未能确认；通过 unaff\_gp + -0x1e0d0 处的函数指针间接调用。 | 待确认 | — |
| [0x2d89842](0x2d89842.c) | `FUN_ram_02d89842` | 功能未能确认。 | 待确认 | — |
| [0x2d89858](0x2d89858.c) | `FUN_ram_02d89858` | 功能未能确认。 | 待确认 | — |
| [0x2d89864](0x2d89864.c) | `FUN_ram_02d89864` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x99 处的操作。 | 待确认 | — |
| [0x2d898b2](0x2d898b2.c) | `FUN_ram_02d898b2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x99 处的操作。 | 待确认 | — |
| [0x2d898f8](0x2d898f8.c) | `FUN_ram_02d898f8` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x99 处的操作。 | 待确认 | — |
| [0x2d89920](0x2d89920.c) | `FUN_ram_02d89920` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x99 处的操作。 | 待确认 | — |
| [0x2d89950](0x2d89950.c) | `FUN_ram_02d89950` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d89a24](0x2d89a24.c) | `FUN_ram_02d89a24` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d89950。 | 待确认 | — |
| [0x2d89a58](0x2d89a58.c) | `FUN_ram_02d89a58` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d89ab4](0x2d89ab4.c) | `FUN_ram_02d89ab4` | 功能未能确认；可见将 0 写入 iVar11 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d89cc6](0x2d89cc6.c) | `FUN_ram_02d89cc6` | 功能未能确认；调用 FUN\_ram\_02d89950、FUN\_ram\_02d89a58。 | 待确认 | — |
| [0x2d89cfa](0x2d89cfa.c) | `FUN_ram_02d89cfa` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d89eca](0x2d89eca.c) | `FUN_ram_02d89eca` | 功能未能确认；可见将 2 写入 iVar8 偏移 0x18e 处的操作。 | 待确认 | — |
| [0x2d89f76](0x2d89f76.c) | `FUN_ram_02d89f76` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x78 处的操作。 | 待确认 | — |
| [0x2d8a052](0x2d8a052.c) | `FUN_ram_02d8a052` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d8a10c](0x2d8a10c.c) | `FUN_ram_02d8a10c` | 功能未能确认；调用 FUN\_ram\_02d8a052。 | 待确认 | — |
| [0x2d8a12a](0x2d8a12a.c) | `FUN_ram_02d8a12a` | 将调用转交给 FUN\_ram\_02d8a10c，不传入参数。 | 已注释 | — |
| [0x2d8a136](0x2d8a136.c) | `FUN_ram_02d8a136` | 功能未能确认；调用 FUN\_ram\_02d8a10c、FUN\_ram\_02d8a052。 | 待确认 | — |
| [0x2d8a168](0x2d8a168.c) | `FUN_ram_02d8a168` | 功能未能确认；可见将 0 写入 param\_2 偏移 4 处的操作。 | 待确认 | — |
| [0x2d8a222](0x2d8a222.c) | `FUN_ram_02d8a222` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x188 处的操作。 | 待确认 | — |
| [0x2d8a29c](0x2d8a29c.c) | `FUN_ram_02d8a29c` | 功能未能确认；调用 FUN\_ram\_02d1b5be。 | 待确认 | — |
| [0x2d8a2b8](0x2d8a2b8.c) | `FUN_ram_02d8a2b8` | 功能未能确认；调用 FUN\_ram\_02d8e620。 | 待确认 | — |
| [0x2d8a2e6](0x2d8a2e6.c) | `FUN_ram_02d8a2e6` | 功能未能确认；可见将 0 写入 iVar12 偏移 0xd 处的操作。 | 待确认 | — |
| [0x2d8a47c](0x2d8a47c.c) | `FUN_ram_02d8a47c` | 功能未能确认；调用 FUN\_ram\_02d8a2b8、FUN\_ram\_02d7e1f8。 | 待确认 | — |
| [0x2d8a4ba](0x2d8a4ba.c) | `FUN_ram_02d8a4ba` | 功能未能确认；调用 FUN\_ram\_02d7e290、FUN\_ram\_02d8967e。 | 待确认 | — |
| [0x2d8a5a4](0x2d8a5a4.c) | `FUN_ram_02d8a5a4` | 功能未能确认；可见将 0xffffffff 写入 iVar12 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x2d8a9b8](0x2d8a9b8.c) | `FUN_ram_02d8a9b8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d8a9f0](0x2d8a9f0.c) | `FUN_ram_02d8a9f0` | 功能未能确认；可见将 2 写入 iVar9 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2d8ace0](0x2d8ace0.c) | `FUN_ram_02d8ace0` | 功能未能确认；调用 FUN\_ram\_02da5a50、FUN\_ram\_02dc67c8。 | 待确认 | — |
| [0x2d8ad8c](0x2d8ad8c.c) | `FUN_ram_02d8ad8c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d8adb8](0x2d8adb8.c) | `FUN_ram_02d8adb8` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2d8add0](0x2d8add0.c) | `FUN_ram_02d8add0` | 功能未能确认；调用 FUN\_ram\_02d8a222、FUN\_ram\_02d8adb8。 | 待确认 | — |
| [0x2d8ae10](0x2d8ae10.c) | `FUN_ram_02d8ae10` | 功能未能确认；调用 FUN\_ram\_02d8a29c。 | 待确认 | — |
| [0x2d8ae1e](0x2d8ae1e.c) | `FUN_ram_02d8ae1e` | 功能未能确认。 | 待确认 | — |
| [0x2d8ae3a](0x2d8ae3a.c) | `FUN_ram_02d8ae3a` | 功能未能确认；调用 FUN\_ram\_02d8a29c。 | 待确认 | — |
| [0x2d8ae48](0x2d8ae48.c) | `FUN_ram_02d8ae48` | 功能未能确认；调用 FUN\_ram\_02d8a222、FUN\_ram\_02d8ad8c。 | 待确认 | — |
| [0x2d8ae84](0x2d8ae84.c) | `FUN_ram_02d8ae84` | 功能未能确认；可见将 param\_1 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2d8af42](0x2d8af42.c) | `FUN_ram_02d8af42` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d8b06e](0x2d8b06e.c) | `FUN_ram_02d8b06e` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2d8b0a8](0x2d8b0a8.c) | `FUN_ram_02d8b0a8` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2d8b10e](0x2d8b10e.c) | `FUN_ram_02d8b10e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x2d8b142](0x2d8b142.c) | `FUN_ram_02d8b142` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x188 处的操作。 | 待确认 | — |
| [0x2d8b1a4](0x2d8b1a4.c) | `FUN_ram_02d8b1a4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x17c 处的操作。 | 待确认 | — |
| [0x2d8b1f2](0x2d8b1f2.c) | `FUN_ram_02d8b1f2` | 将调用转交给 FUN\_ram\_02db6d80，不传入参数。 | 已注释 | — |
| [0x2d8b1fe](0x2d8b1fe.c) | `FUN_ram_02d8b1fe` | 功能未能确认。 | 待确认 | — |
| [0x2d8b21e](0x2d8b21e.c) | `FUN_ram_02d8b21e` | 功能未能确认；调用 FUN\_ram\_02e260fa、FUN\_ram\_02e26042。 | 待确认 | — |
| [0x2d8b252](0x2d8b252.c) | `FUN_ram_02d8b252` | 功能未能确认。 | 待确认 | — |
| [0x2d8b264](0x2d8b264.c) | `FUN_ram_02d8b264` | 功能未能确认；可见返回表达式 iVar1 == 0。 | 待确认 | — |
| [0x2d8b27e](0x2d8b27e.c) | `FUN_ram_02d8b27e` | 功能未能确认；调用 FUN\_ram\_02d7e336、FUN\_ram\_02d928dc。 | 待确认 | — |
| [0x2d8b2fe](0x2d8b2fe.c) | `FUN_ram_02d8b2fe` | 功能未能确认；调用 FUN\_ram\_02d97ac0、FUN\_ram\_02d7e336。 | 待确认 | — |
| [0x2d8b37c](0x2d8b37c.c) | `FUN_ram_02d8b37c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d8b3b6](0x2d8b3b6.c) | `FUN_ram_02d8b3b6` | 将调用转交给 FUN\_ram\_02d9c2a4，不传入参数。 | 已注释 | — |
| [0x2d8b3c2](0x2d8b3c2.c) | `FUN_ram_02d8b3c2` | 将调用转交给 FUN\_ram\_02d9c2c8，不传入参数。 | 已注释 | — |
| [0x2d8b3ce](0x2d8b3ce.c) | `FUN_ram_02d8b3ce` | 将调用转交给 FUN\_ram\_02da36c2，不传入参数。 | 已注释 | — |
| [0x2d8b3da](0x2d8b3da.c) | `FUN_ram_02d8b3da` | 功能未能确认。 | 待确认 | — |
| [0x2d8b3f2](0x2d8b3f2.c) | `FUN_ram_02d8b3f2` | 功能未能确认。 | 待确认 | — |
| [0x2d8b400](0x2d8b400.c) | `FUN_ram_02d8b400` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x2d2c8 处的操作。 | 待确认 | — |
| [0x2d8b424](0x2d8b424.c) | `FUN_ram_02d8b424` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x400 处的操作。 | 待确认 | — |
| [0x2d8b45c](0x2d8b45c.c) | `FUN_ram_02d8b45c` | 功能未能确认。 | 待确认 | — |
| [0x2d8b47a](0x2d8b47a.c) | `FUN_ram_02d8b47a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d8b49a](0x2d8b49a.c) | `FUN_ram_02d8b49a` | 将调用转交给 FUN\_ram\_02da17a4，不传入参数。 | 已注释 | — |
| [0x2d8b4a6](0x2d8b4a6.c) | `FUN_ram_02d8b4a6` | 将调用转交给 FUN\_ram\_02d8b264，不传入参数。 | 已注释 | — |
| [0x2d8b4b2](0x2d8b4b2.c) | `FUN_ram_02d8b4b2` | 将调用转交给 FUN\_ram\_02d7e66a，不传入参数。 | 已注释 | — |
| [0x2d8b4be](0x2d8b4be.c) | `FUN_ram_02d8b4be` | 将调用转交给 FUN\_ram\_02d7e598，不传入参数。 | 已注释 | — |
| [0x2d8b4ca](0x2d8b4ca.c) | `FUN_ram_02d8b4ca` | 功能未能确认；调用 FUN\_ram\_02d8b264。 | 待确认 | — |
| [0x2d8b52c](0x2d8b52c.c) | `FUN_ram_02d8b52c` | 直接返回常量 180000。 | 已注释 | — |
| [0x2d8b538](0x2d8b538.c) | `FUN_ram_02d8b538` | 功能未能确认。 | 待确认 | — |
| [0x2d8b634](0x2d8b634.c) | `FUN_ram_02d8b634` | 功能未能确认；可见将 3 写入 iVar5 偏移 0x2d35b 处的操作。 | 待确认 | — |
| [0x2d8b748](0x2d8b748.c) | `FUN_ram_02d8b748` | 功能未能确认。 | 待确认 | — |
| [0x2d8b8a0](0x2d8b8a0.c) | `FUN_ram_02d8b8a0` | 功能未能确认；检查 uVar5 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x2d8ba8e](0x2d8ba8e.c) | `FUN_ram_02d8ba8e` | 直接返回常量 0。 | 已注释 | — |
| [0x2d8ba98](0x2d8ba98.c) | `FUN_ram_02d8ba98` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x2d32d 处的操作。 | 待确认 | — |
| [0x2d8bb72](0x2d8bb72.c) | `FUN_ram_02d8bb72` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xcc 处的操作。 | 待确认 | — |
| [0x2d8bbe2](0x2d8bbe2.c) | `FUN_ram_02d8bbe2` | 功能未能确认；可见将 0 写入 iVar10 偏移 0x2d330 处的操作。 | 待确认 | — |
| [0x2d8bcc4](0x2d8bcc4.c) | `FUN_ram_02d8bcc4` | 功能未能确认；可见将 1 写入 iVar9 偏移 0x2d56b 处的操作。 | 待确认 | — |
| [0x2d8be80](0x2d8be80.c) | `FUN_ram_02d8be80` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x2d577 处的操作。 | 待确认 | — |
| [0x2d8bffa](0x2d8bffa.c) | `FUN_ram_02d8bffa` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x2d334 处的操作。 | 待确认 | — |
| [0x2d8c354](0x2d8c354.c) | `FUN_ram_02d8c354` | 功能未能确认；可见将 1 写入 iVar8 偏移 0x2d31c 处的操作。 | 待确认 | — |
| [0x2d8c428](0x2d8c428.c) | `FUN_ram_02d8c428` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x2d545 处的操作。 | 待确认 | — |
| [0x2d8c6b4](0x2d8c6b4.c) | `FUN_ram_02d8c6b4` | 功能未能确认；可见将 0 写入 piVar15 偏移 0x601 处的操作。 | 待确认 | — |
| [0x2d8c8b2](0x2d8c8b2.c) | `FUN_ram_02d8c8b2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d8c906](0x2d8c906.c) | `FUN_ram_02d8c906` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d422 处的操作。 | 待确认 | — |
| [0x2d8cade](0x2d8cade.c) | `FUN_ram_02d8cade` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d2cc 处的操作。 | 待确认 | — |
| [0x2d8cb36](0x2d8cb36.c) | `FUN_ram_02d8cb36` | 功能未能确认；调用 FUN\_ram\_02d9b9da、FUN\_ram\_02d9ba10。 | 待确认 | — |
| [0x2d8cbec](0x2d8cbec.c) | `FUN_ram_02d8cbec` | 功能未能确认；调用 FUN\_ram\_02d9c2ea。 | 待确认 | — |
| [0x2d8cc9e](0x2d8cc9e.c) | `FUN_ram_02d8cc9e` | 功能未能确认。 | 待确认 | — |
| [0x2d8cce8](0x2d8cce8.c) | `FUN_ram_02d8cce8` | 功能未能确认；根据 \*(byte \*)(\*param\_1 + param\_1\[1\]) &gt;&gt; 4 分派处理分支。 | 待确认 | — |
| [0x2d8cd8c](0x2d8cd8c.c) | `FUN_ram_02d8cd8c` | 功能未能确认；可见将 0x10 写入 iVar6 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2d8cdf8](0x2d8cdf8.c) | `FUN_ram_02d8cdf8` | 功能未能确认；可见将 0x783 写入 iVar9 偏移 0x2d36a 处的操作。 | 待确认 | — |
| [0x2d8d3a8](0x2d8d3a8.c) | `FUN_ram_02d8d3a8` | 功能未能确认；可见将 0 写入 iVar22 偏移 0x2d56b 处的操作。 | 待确认 | — |
| [0x2d8d8c4](0x2d8d8c4.c) | `FUN_ram_02d8d8c4` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x2d442 处的操作。 | 待确认 | — |
| [0x2d8d960](0x2d8d960.c) | `FUN_ram_02d8d960` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x2d577 处的操作。 | 待确认 | — |
| [0x2d8d9cc](0x2d8d9cc.c) | `FUN_ram_02d8d9cc` | 功能未能确认。 | 待确认 | — |
| [0x2d8d9e0](0x2d8d9e0.c) | `FUN_ram_02d8d9e0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d8dab0](0x2d8dab0.c) | `FUN_ram_02d8dab0` | 功能未能确认；可见将 0x2d598 写入 puVar2 偏移 0x360 处的操作。 | 待确认 | — |
| [0x2d8dbc0](0x2d8dbc0.c) | `FUN_ram_02d8dbc0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2d56a 处的操作。 | 待确认 | — |
| [0x2d8dcc4](0x2d8dcc4.c) | `FUN_ram_02d8dcc4` | 功能未能确认；可见将 0x1000 写入 iVar3 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d8dd90](0x2d8dd90.c) | `FUN_ram_02d8dd90` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d8de60](0x2d8de60.c) | `FUN_ram_02d8de60` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x308 处的操作。 | 待确认 | — |
| [0x2d8e0d6](0x2d8e0d6.c) | `FUN_ram_02d8e0d6` | 功能未能确认；检查条件 param\_1\[0x34\] == 0。 | 待确认 | — |
| [0x2d8e12a](0x2d8e12a.c) | `FUN_ram_02d8e12a` | 功能未能确认；可见将 0 写入 iVar19 偏移 0x2d546 处的操作。 | 待确认 | — |
| [0x2d8e620](0x2d8e620.c) | `FUN_ram_02d8e620` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x3e 处的操作。 | 待确认 | — |
| [0x2d8e740](0x2d8e740.c) | `FUN_ram_02d8e740` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x3e 处的操作。 | 待确认 | — |
| [0x2d8e956](0x2d8e956.c) | `FUN_ram_02d8e956` | 功能未能确认。 | 待确认 | — |
| [0x2d8e97a](0x2d8e97a.c) | `FUN_ram_02d8e97a` | 功能未能确认；可见将 0xff 写入 iVar2 偏移 0x2d318 处的操作。 | 待确认 | — |
| [0x2d8e9d8](0x2d8e9d8.c) | `FUN_ram_02d8e9d8` | 功能未能确认。 | 待确认 | — |
| [0x2d8ea08](0x2d8ea08.c) | `FUN_ram_02d8ea08` | 功能未能确认；调用 FUN\_ram\_02d8490a、FUN\_ram\_02d84a72。 | 待确认 | — |
| [0x2d8eaa6](0x2d8eaa6.c) | `FUN_ram_02d8eaa6` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x2d560 处的操作。 | 待确认 | — |
| [0x2d8ecfc](0x2d8ecfc.c) | `FUN_ram_02d8ecfc` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x2d4d4 处的操作。 | 待确认 | — |
| [0x2d8ed6a](0x2d8ed6a.c) | `FUN_ram_02d8ed6a` | 功能未能确认；可见将 0xff 写入 iVar1 偏移 0x2d318 处的操作。 | 待确认 | — |
| [0x2d8edb8](0x2d8edb8.c) | `FUN_ram_02d8edb8` | 功能未能确认。 | 待确认 | — |
| [0x2d8eeca](0x2d8eeca.c) | `FUN_ram_02d8eeca` | 功能未能确认。 | 待确认 | — |
| [0x2d8eef0](0x2d8eef0.c) | `FUN_ram_02d8eef0` | 功能未能确认。 | 待确认 | — |
| [0x2d8eefe](0x2d8eefe.c) | `FUN_ram_02d8eefe` | 功能未能确认；调用 FUN\_ram\_02d9b9da、FUN\_ram\_02d9ba10。 | 待确认 | — |
| [0x2d8efa2](0x2d8efa2.c) | `FUN_ram_02d8efa2` | 功能未能确认；检查条件 param\_1 &lt; 0。 | 待确认 | — |
| [0x2d8efcc](0x2d8efcc.c) | `FUN_ram_02d8efcc` | 功能未能确认；可见返回表达式 iVar2 + 1。 | 待确认 | — |
| [0x2d8f08a](0x2d8f08a.c) | `FUN_ram_02d8f08a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d568 处的操作。 | 待确认 | — |
| [0x2d8f1b4](0x2d8f1b4.c) | `FUN_ram_02d8f1b4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d8f1d2](0x2d8f1d2.c) | `FUN_ram_02d8f1d2` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02e6c3c2。 | 待确认 | — |
| [0x2d8f4aa](0x2d8f4aa.c) | `FUN_ram_02d8f4aa` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02e6c3c2。 | 待确认 | — |
| [0x2d8f754](0x2d8f754.c) | `FUN_ram_02d8f754` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4e0 处的操作。 | 待确认 | — |
| [0x2d8f7a2](0x2d8f7a2.c) | `FUN_ram_02d8f7a2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4e0 处的操作。 | 待确认 | — |
| [0x2d8f848](0x2d8f848.c) | `FUN_ram_02d8f848` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02e6c3c2。 | 待确认 | — |
| [0x2d8f8c2](0x2d8f8c2.c) | `FUN_ram_02d8f8c2` | 功能未能确认；调用 FUN\_ram\_02d8c8b2。 | 待确认 | — |
| [0x2d8f8f8](0x2d8f8f8.c) | `FUN_ram_02d8f8f8` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x2d700 处的操作。 | 待确认 | — |
| [0x2d8fa26](0x2d8fa26.c) | `FUN_ram_02d8fa26` | 功能未能确认；调用 FUN\_ram\_02d8f8c2。 | 待确认 | — |
| [0x2d8fa4a](0x2d8fa4a.c) | `FUN_ram_02d8fa4a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4c2 处的操作。 | 待确认 | — |
| [0x2d8fa8e](0x2d8fa8e.c) | `FUN_ram_02d8fa8e` | 功能未能确认；调用 FUN\_ram\_02d10c98。 | 待确认 | — |
| [0x2d8faf0](0x2d8faf0.c) | `FUN_ram_02d8faf0` | 功能未能确认；调用 FUN\_ram\_02d10c98。 | 待确认 | — |
| [0x2d8fb66](0x2d8fb66.c) | `FUN_ram_02d8fb66` | 功能未能确认；调用 FUN\_ram\_02d8f8c2、FUN\_ram\_02d10c98。 | 待确认 | — |
| [0x2d8fbea](0x2d8fbea.c) | `FUN_ram_02d8fbea` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d6fc 处的操作。 | 待确认 | — |
| [0x2d8fd32](0x2d8fd32.c) | `FUN_ram_02d8fd32` | 功能未能确认；调用 FUN\_ram\_02d8f8c2。 | 待确认 | — |
| [0x2d8fd72](0x2d8fd72.c) | `FUN_ram_02d8fd72` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4c2 处的操作。 | 待确认 | — |
| [0x2d8fdd4](0x2d8fdd4.c) | `FUN_ram_02d8fdd4` | 功能未能确认；调用 FUN\_ram\_02d8490a、FUN\_ram\_02d84a72。 | 待确认 | — |
| [0x2d8fe10](0x2d8fe10.c) | `FUN_ram_02d8fe10` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d4d4 处的操作。 | 待确认 | — |
| [0x2d8fe34](0x2d8fe34.c) | `FUN_ram_02d8fe34` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d5c4 处的操作。 | 待确认 | — |
| [0x2d8fe7a](0x2d8fe7a.c) | `FUN_ram_02d8fe7a` | 功能未能确认；可见将 0xff 写入 iVar4 偏移 0x2d5e3 处的操作。 | 待确认 | — |
| [0x2d8ffd4](0x2d8ffd4.c) | `FUN_ram_02d8ffd4` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x2d4c1 处的操作。 | 待确认 | — |
| [0x2d90144](0x2d90144.c) | `FUN_ram_02d90144` | 功能未能确认；可见将 200 写入 iVar5 偏移 0x2d5e4 处的操作。 | 待确认 | — |
| [0x2d90366](0x2d90366.c) | `FUN_ram_02d90366` | 功能未能确认；可见将 0x13121110 写入 iVar9 偏移 0x2d630 处的操作。 | 待确认 | — |
| [0x2d9058c](0x2d9058c.c) | `FUN_ram_02d9058c` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x2d350 处的操作。 | 待确认 | — |
| [0x2d90630](0x2d90630.c) | `FUN_ram_02d90630` | 功能未能确认；调用 FUN\_ram\_02d84f4e、FUN\_ram\_02da3130。 | 待确认 | — |
| [0x2d9071a](0x2d9071a.c) | `FUN_ram_02d9071a` | 功能未能确认；调用 FUN\_ram\_02d8fe34、FUN\_ram\_02d8fb66。 | 待确认 | — |
| [0x2d90b00](0x2d90b00.c) | `FUN_ram_02d90b00` | 功能未能确认；根据 \*(char \*)(iVar9 + 0x2d5d7) 分派处理分支。 | 待确认 | — |
| [0x2d90e60](0x2d90e60.c) | `FUN_ram_02d90e60` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2d4c3 处的操作。 | 待确认 | — |
| [0x2d90ea4](0x2d90ea4.c) | `FUN_ram_02d90ea4` | 功能未能确认；根据 local\_24 分派处理分支。 | 待确认 | — |
| [0x2d910f8](0x2d910f8.c) | `FUN_ram_02d910f8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d2b0 处的操作。 | 待确认 | — |
| [0x2d91140](0x2d91140.c) | `FUN_ram_02d91140` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d374 处的操作。 | 待确认 | — |
| [0x2d911aa](0x2d911aa.c) | `FUN_ram_02d911aa` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x2d3c0 处的操作。 | 待确认 | — |
| [0x2d9128c](0x2d9128c.c) | `FUN_ram_02d9128c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x2d294 处的操作。 | 待确认 | — |
| [0x2d917d8](0x2d917d8.c) | `FUN_ram_02d917d8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d4c3 处的操作。 | 待确认 | — |
| [0x2d91b24](0x2d91b24.c) | `FUN_ram_02d91b24` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2d5b4 处的操作。 | 待确认 | — |
| [0x2d91bec](0x2d91bec.c) | `FUN_ram_02d91bec` | 功能未能确认；根据 cVar1 分派处理分支。 | 待确认 | — |
| [0x2d91f74](0x2d91f74.c) | `FUN_ram_02d91f74` | 功能未能确认；调用 FUN\_ram\_02d91bec。 | 待确认 | — |
| [0x2d91f9c](0x2d91f9c.c) | `FUN_ram_02d91f9c` | 功能未能确认；可见将 0 写入 uVar9 偏移 0x2d4c2 处的操作。 | 待确认 | — |
| [0x2d92286](0x2d92286.c) | `FUN_ram_02d92286` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x2d3b0 处的操作。 | 待确认 | — |
| [0x2d923e8](0x2d923e8.c) | `FUN_ram_02d923e8` | 功能未能确认；根据 \*(undefined1 \*)(iVar7 + 0x2d5ae) 分派处理分支。 | 待确认 | — |
| [0x2d926b0](0x2d926b0.c) | `FUN_ram_02d926b0` | 功能未能确认；调用 FUN\_ram\_02d9c2ea。 | 待确认 | — |
| [0x2d92734](0x2d92734.c) | `FUN_ram_02d92734` | 功能未能确认；可见将 9 写入 iVar1 偏移 1 处的操作。 | 待确认 | — |
| [0x2d927f4](0x2d927f4.c) | `FUN_ram_02d927f4` | 功能未能确认；调用 FUN\_ram\_02d92734。 | 待确认 | — |
| [0x2d92804](0x2d92804.c) | `FUN_ram_02d92804` | 功能未能确认；调用 FUN\_ram\_02d927f4。 | 待确认 | — |
| [0x2d9281a](0x2d9281a.c) | `FUN_ram_02d9281a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d928dc](0x2d928dc.c) | `FUN_ram_02d928dc` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x308 处的操作。 | 待确认 | — |
| [0x2d92b7e](0x2d92b7e.c) | `FUN_ram_02d92b7e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1d0 处的操作。 | 待确认 | — |
| [0x2d92f2a](0x2d92f2a.c) | `FUN_ram_02d92f2a` | 功能未能确认。 | 待确认 | — |
| [0x2d92f3c](0x2d92f3c.c) | `FUN_ram_02d92f3c` | 返回表达式 \_DAT\_ram\_9c00dc84 &amp; 1 ^ 1 \| \_DAT\_ram\_9c00eca0 的值。 | 已注释 | — |
| [0x2d92f58](0x2d92f58.c) | `FUN_ram_02d92f58` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2d3e0 处的操作。 | 待确认 | — |
| [0x2d92ffa](0x2d92ffa.c) | `FUN_ram_02d92ffa` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d3e0 处的操作。 | 待确认 | — |
| [0x2d93090](0x2d93090.c) | `FUN_ram_02d93090` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x2d3a7 处的操作。 | 待确认 | — |
| [0x2d93262](0x2d93262.c) | `FUN_ram_02d93262` | 功能未能确认；调用 FUN\_ram\_02d7e35e、FUN\_ram\_02d7e318。 | 待确认 | — |
| [0x2d932be](0x2d932be.c) | `FUN_ram_02d932be` | 功能未能确认；可见将 0xffffffff 写入 iVar6 偏移 0x2d318 处的操作。 | 待确认 | — |
| [0x2d93582](0x2d93582.c) | `FUN_ram_02d93582` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x2d394 处的操作。 | 待确认 | — |
| [0x2d93926](0x2d93926.c) | `FUN_ram_02d93926` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d9393e](0x2d9393e.c) | `FUN_ram_02d9393e` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2d93954](0x2d93954.c) | `FUN_ram_02d93954` | 功能未能确认。 | 待确认 | — |
| [0x2d939f4](0x2d939f4.c) | `FUN_ram_02d939f4` | 功能未能确认；可见将 0 写入 iVar17 偏移 0x2d3a7 处的操作。 | 待确认 | — |
| [0x2d94fc8](0x2d94fc8.c) | `FUN_ram_02d94fc8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d950da](0x2d950da.c) | `FUN_ram_02d950da` | 功能未能确认；调用 FUN\_ram\_02e4671e。 | 待确认 | — |
| [0x2d95222](0x2d95222.c) | `FUN_ram_02d95222` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d260 处的操作。 | 待确认 | — |
| [0x2d95290](0x2d95290.c) | `FUN_ram_02d95290` | 功能未能确认；调用 FUN\_ram\_02d9b9da、FUN\_ram\_02d93954。 | 待确认 | — |
| [0x2d95384](0x2d95384.c) | `FUN_ram_02d95384` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1c09a。 | 待确认 | — |
| [0x2d9548a](0x2d9548a.c) | `FUN_ram_02d9548a` | 功能未能确认；可见将 0x4000040 写入 iVar1 偏移 0xa897c 处的操作。 | 待确认 | — |
| [0x2d95502](0x2d95502.c) | `FUN_ram_02d95502` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d374 处的操作。 | 待确认 | — |
| [0x2d95936](0x2d95936.c) | `FUN_ram_02d95936` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d2cc 处的操作。 | 待确认 | — |
| [0x2d959f6](0x2d959f6.c) | `FUN_ram_02d959f6` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x2d3a5 处的操作。 | 待确认 | — |
| [0x2d95baa](0x2d95baa.c) | `FUN_ram_02d95baa` | 功能未能确认；可见将 0x800 写入 iVar4 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2d95d6e](0x2d95d6e.c) | `FUN_ram_02d95d6e` | 功能未能确认。 | 待确认 | — |
| [0x2d95dba](0x2d95dba.c) | `FUN_ram_02d95dba` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x1a6 处的操作。 | 待确认 | — |
| [0x2d96238](0x2d96238.c) | `FUN_ram_02d96238` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d2b0 处的操作。 | 待确认 | — |
| [0x2d962d0](0x2d962d0.c) | `FUN_ram_02d962d0` | 功能未能确认；可见将 0xff 写入 iVar2 偏移 0x1ad 处的操作。 | 待确认 | — |
| [0x2d96370](0x2d96370.c) | `FUN_ram_02d96370` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d964ce](0x2d964ce.c) | `FUN_ram_02d964ce` | 功能未能确认。 | 待确认 | — |
| [0x2d965a6](0x2d965a6.c) | `FUN_ram_02d965a6` | 功能未能确认；调用 FUN\_ram\_02dd1abc。 | 待确认 | — |
| [0x2d96608](0x2d96608.c) | `FUN_ram_02d96608` | 功能未能确认；根据 \*(undefined1 \*)(iVar18 + 0x1c) 分派处理分支。 | 待确认 | — |
| [0x2d96bf4](0x2d96bf4.c) | `FUN_ram_02d96bf4` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x2d3f8 处的操作。 | 待确认 | — |
| [0x2d96dd8](0x2d96dd8.c) | `FUN_ram_02d96dd8` | 功能未能确认；可见将 0x4000040 写入 iVar5 偏移 0x2a74 处的操作。 | 待确认 | — |
| [0x2d96ea0](0x2d96ea0.c) | `FUN_ram_02d96ea0` | 功能未能确认；调用 FUN\_ram\_02dd460c、FUN\_ram\_02dd2d22。 | 待确认 | — |
| [0x2d96f1e](0x2d96f1e.c) | `FUN_ram_02d96f1e` | 功能未能确认；调用 FUN\_ram\_02d965a6、FUN\_ram\_02dd2828。 | 待确认 | — |
| [0x2d96f68](0x2d96f68.c) | `FUN_ram_02d96f68` | 功能未能确认；可见将 0 写入 uVar20 偏移 0x2d3a7 处的操作。 | 待确认 | — |
| [0x2d978f0](0x2d978f0.c) | `FUN_ram_02d978f0` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x2d3a4 处的操作。 | 待确认 | — |
| [0x2d97940](0x2d97940.c) | `FUN_ram_02d97940` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x2d979e4](0x2d979e4.c) | `FUN_ram_02d979e4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d97ac0](0x2d97ac0.c) | `FUN_ram_02d97ac0` | 功能未能确认；可见将 0x2d450 写入 puVar4 偏移 0x3b0 处的操作。 | 待确认 | — |
| [0x2d97e5a](0x2d97e5a.c) | `FUN_ram_02d97e5a` | 功能未能确认。 | 待确认 | — |
| [0x2d97e6e](0x2d97e6e.c) | `FUN_ram_02d97e6e` | 功能未能确认。 | 待确认 | — |
| [0x2d97e82](0x2d97e82.c) | `FUN_ram_02d97e82` | 功能未能确认。 | 待确认 | — |
| [0x2d97e96](0x2d97e96.c) | `FUN_ram_02d97e96` | 功能未能确认；可见将 0 写入 puVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2d97ec0](0x2d97ec0.c) | `FUN_ram_02d97ec0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d97f5e](0x2d97f5e.c) | `FUN_ram_02d97f5e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d98016](0x2d98016.c) | `FUN_ram_02d98016` | 功能未能确认；调用 FUN\_ram\_02d97ec0。 | 待确认 | — |
| [0x2d9803a](0x2d9803a.c) | `FUN_ram_02d9803a` | 功能未能确认；检查 \_DAT\_ram\_9c00d8a0 与掩码 0xc 按位与的结果是否为零。 | 待确认 | — |
| [0x2d983b2](0x2d983b2.c) | `FUN_ram_02d983b2` | 功能未能确认；调用 FUN\_ram\_02d9803a。 | 待确认 | — |
| [0x2d983f4](0x2d983f4.c) | `FUN_ram_02d983f4` | 功能未能确认；调用 FUN\_ram\_02d98016、FUN\_ram\_02d7f68a。 | 待确认 | — |
| [0x2d986f8](0x2d986f8.c) | `FUN_ram_02d986f8` | 功能未能确认；调用 FUN\_ram\_02d97f5e。 | 待确认 | — |
| [0x2d9871c](0x2d9871c.c) | `FUN_ram_02d9871c` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2d98804](0x2d98804.c) | `FUN_ram_02d98804` | 功能未能确认。 | 待确认 | — |
| [0x2d9885e](0x2d9885e.c) | `FUN_ram_02d9885e` | 功能未能确认；可见将 9 写入 iVar2 偏移 0x2d3d0 处的操作。 | 待确认 | — |
| [0x2d988ca](0x2d988ca.c) | `FUN_ram_02d988ca` | 功能未能确认；可见将 8 写入 iVar2 偏移 0x2d3d0 处的操作。 | 待确认 | — |
| [0x2d98936](0x2d98936.c) | `FUN_ram_02d98936` | 功能未能确认；可见返回表达式 iVar4 != iVar1。 | 待确认 | — |
| [0x2d98974](0x2d98974.c) | `FUN_ram_02d98974` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2d3d2 处的操作。 | 待确认 | — |
| [0x2d98a62](0x2d98a62.c) | `FUN_ram_02d98a62` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x2d3a4 处的操作。 | 待确认 | — |
| [0x2d98ada](0x2d98ada.c) | `FUN_ram_02d98ada` | 功能未能确认；可见将 2 写入 iVar4 偏移 0x2d3c4 处的操作。 | 待确认 | — |
| [0x2d98b5c](0x2d98b5c.c) | `FUN_ram_02d98b5c` | 功能未能确认；调用 FUN\_ram\_02d7e35e。 | 待确认 | — |
| [0x2d98c80](0x2d98c80.c) | `FUN_ram_02d98c80` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x2d3a8 处的操作。 | 待确认 | — |
| [0x2d98d18](0x2d98d18.c) | `FUN_ram_02d98d18` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x2d3ac 处的操作。 | 待确认 | — |
| [0x2d98e04](0x2d98e04.c) | `FUN_ram_02d98e04` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2d3fc 处的操作。 | 待确认 | — |
| [0x2d98e76](0x2d98e76.c) | `FUN_ram_02d98e76` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x2d40c 处的操作。 | 待确认 | — |
| [0x2d9904e](0x2d9904e.c) | `FUN_ram_02d9904e` | 功能未能确认；可见将 0 写入 uVar7 偏移 0x2d3fc 处的操作。 | 待确认 | — |
| [0x2d992b2](0x2d992b2.c) | `FUN_ram_02d992b2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d3d2 处的操作。 | 待确认 | — |
| [0x2d99344](0x2d99344.c) | `FUN_ram_02d99344` | 功能未能确认。 | 待确认 | — |
| [0x2d9935c](0x2d9935c.c) | `FUN_ram_02d9935c` | 功能未能确认；调用 FUN\_ram\_02d99344。 | 待确认 | — |
| [0x2d9938e](0x2d9938e.c) | `FUN_ram_02d9938e` | 功能未能确认；调用 FUN\_ram\_02d9935c。 | 待确认 | — |
| [0x2d993a6](0x2d993a6.c) | `FUN_ram_02d993a6` | 功能未能确认；可见将 0x1000 写入 iVar5 偏移 0x2d36c 处的操作。 | 待确认 | — |
| [0x2d994fa](0x2d994fa.c) | `FUN_ram_02d994fa` | 功能未能确认；调用 FUN\_ram\_02d1c09a、FUN\_ram\_02d1c118。 | 待确认 | — |
| [0x2d9a504](0x2d9a504.c) | `FUN_ram_02d9a504` | 功能未能确认；可见将 3 写入 param\_4 偏移 3 处的操作。 | 待确认 | — |
| [0x2d9a726](0x2d9a726.c) | `FUN_ram_02d9a726` | 功能未能确认；调用 FUN\_ram\_02d9a504。 | 待确认 | — |
| [0x2d9a75c](0x2d9a75c.c) | `FUN_ram_02d9a75c` | 功能未能确认；调用 FUN\_ram\_02d9a504、FUN\_ram\_02d8958e。 | 待确认 | — |
| [0x2d9a7c8](0x2d9a7c8.c) | `FUN_ram_02d9a7c8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2d9a886](0x2d9a886.c) | `FUN_ram_02d9a886` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1d0 处的操作。 | 待确认 | — |
| [0x2d9ad2e](0x2d9ad2e.c) | `FUN_ram_02d9ad2e` | 功能未能确认；调用 FUN\_ram\_02d9a886。 | 待确认 | — |
| [0x2d9ad54](0x2d9ad54.c) | `FUN_ram_02d9ad54` | 功能未能确认；检查 \_DAT\_ram\_9c00d8a0 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d9aea6](0x2d9aea6.c) | `FUN_ram_02d9aea6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d3a0 处的操作。 | 待确认 | — |
| [0x2d9aeca](0x2d9aeca.c) | `FUN_ram_02d9aeca` | 功能未能确认；调用 FUN\_ram\_02d9ad54、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d9af86](0x2d9af86.c) | `FUN_ram_02d9af86` | 功能未能确认；检查条件 param\_4 != 0xff。 | 待确认 | — |
| [0x2d9b3e4](0x2d9b3e4.c) | `FUN_ram_02d9b3e4` | 功能未能确认；调用 FUN\_ram\_02dc9ddc、FUN\_ram\_02da2fda。 | 待确认 | — |
| [0x2d9b440](0x2d9b440.c) | `FUN_ram_02d9b440` | 将调用转交给 FUN\_ram\_02d9b3e4，不传入参数。 | 已注释 | — |
| [0x2d9b44c](0x2d9b44c.c) | `FUN_ram_02d9b44c` | 功能未能确认；调用 FUN\_ram\_02d9af86。 | 待确认 | — |
| [0x2d9b47a](0x2d9b47a.c) | `FUN_ram_02d9b47a` | 功能未能确认。 | 待确认 | — |
| [0x2d9b48c](0x2d9b48c.c) | `FUN_ram_02d9b48c` | 功能未能确认。 | 待确认 | — |
| [0x2d9b51a](0x2d9b51a.c) | `FUN_ram_02d9b51a` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2d9b5da](0x2d9b5da.c) | `FUN_ram_02d9b5da` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffff。 | 待确认 | — |
| [0x2d9b73c](0x2d9b73c.c) | `FUN_ram_02d9b73c` | 功能未能确认。 | 待确认 | — |
| [0x2d9b756](0x2d9b756.c) | `FUN_ram_02d9b756` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2d9b772](0x2d9b772.c) | `FUN_ram_02d9b772` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x18a68 处的操作。 | 待确认 | — |
| [0x2d9b7a0](0x2d9b7a0.c) | `FUN_ram_02d9b7a0` | 功能未能确认。 | 待确认 | — |
| [0x2d9b7b8](0x2d9b7b8.c) | `FUN_ram_02d9b7b8` | 功能未能确认。 | 待确认 | — |
| [0x2d9b7ce](0x2d9b7ce.c) | `FUN_ram_02d9b7ce` | 功能未能确认。 | 待确认 | — |
| [0x2d9b7e4](0x2d9b7e4.c) | `FUN_ram_02d9b7e4` | 功能未能确认。 | 待确认 | — |
| [0x2d9b7fa](0x2d9b7fa.c) | `FUN_ram_02d9b7fa` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2d9b814](0x2d9b814.c) | `FUN_ram_02d9b814` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2d9b840](0x2d9b840.c) | `FUN_ram_02d9b840` | 功能未能确认。 | 待确认 | — |
| [0x2d9b858](0x2d9b858.c) | `FUN_ram_02d9b858` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2d9b9da](0x2d9b9da.c) | `FUN_ram_02d9b9da` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a41a。 | 待确认 | — |
| [0x2d9ba10](0x2d9ba10.c) | `FUN_ram_02d9ba10` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a55c。 | 待确认 | — |
| [0x2d9ba4a](0x2d9ba4a.c) | `FUN_ram_02d9ba4a` | 功能未能确认；调用 FUN\_ram\_02d9b9da、FUN\_ram\_02d9b5da。 | 待确认 | — |
| [0x2d9ba7a](0x2d9ba7a.c) | `FUN_ram_02d9ba7a` | 功能未能确认；调用 FUN\_ram\_02d1a3fe、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d9bace](0x2d9bace.c) | `FUN_ram_02d9bace` | 功能未能确认；调用 FUN\_ram\_02d1a5dc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d9bb18](0x2d9bb18.c) | `FUN_ram_02d9bb18` | 功能未能确认。 | 待确认 | — |
| [0x2d9bb3c](0x2d9bb3c.c) | `FUN_ram_02d9bb3c` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x2d9bb84](0x2d9bb84.c) | `FUN_ram_02d9bb84` | 功能未能确认。 | 待确认 | — |
| [0x2d9bbba](0x2d9bbba.c) | `FUN_ram_02d9bbba` | 功能未能确认。 | 待确认 | — |
| [0x2d9bbda](0x2d9bbda.c) | `FUN_ram_02d9bbda` | 功能未能确认。 | 待确认 | — |
| [0x2d9bc16](0x2d9bc16.c) | `FUN_ram_02d9bc16` | 功能未能确认。 | 待确认 | — |
| [0x2d9bc3c](0x2d9bc3c.c) | `FUN_ram_02d9bc3c` | 功能未能确认；根据 (char)\*param\_2 分派处理分支。 | 待确认 | — |
| [0x2d9bdec](0x2d9bdec.c) | `FUN_ram_02d9bdec` | 功能未能确认；根据 param\_2\[1\] 分派处理分支。 | 待确认 | — |
| [0x2d9bf78](0x2d9bf78.c) | `FUN_ram_02d9bf78` | 功能未能确认；可见将 0xe2 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2d9c0a0](0x2d9c0a0.c) | `FUN_ram_02d9c0a0` | 将调用转交给 FUN\_ram\_02d10b6c。 | 已注释 | — |
| [0x2d9c0ba](0x2d9c0ba.c) | `FUN_ram_02d9c0ba` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d9bb18。 | 待确认 | — |
| [0x2d9c1a4](0x2d9c1a4.c) | `FUN_ram_02d9c1a4` | 功能未能确认。 | 待确认 | — |
| [0x2d9c1c0](0x2d9c1c0.c) | `FUN_ram_02d9c1c0` | 功能未能确认。 | 待确认 | — |
| [0x2d9c24c](0x2d9c24c.c) | `FUN_ram_02d9c24c` | 直接返回常量 0。 | 已注释 | — |
| [0x2d9c256](0x2d9c256.c) | `FUN_ram_02d9c256` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2d9c2a4](0x2d9c2a4.c) | `FUN_ram_02d9c2a4` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2d9c2c8](0x2d9c2c8.c) | `FUN_ram_02d9c2c8` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2d9c2ea](0x2d9c2ea.c) | `FUN_ram_02d9c2ea` | 返回表达式 \_DAT\_ram\_9c00d9c8 \| 0x21 的值。 | 已注释 | — |
| [0x2d9c2fe](0x2d9c2fe.c) | `FUN_ram_02d9c2fe` | 功能未能确认。 | 待确认 | — |
| [0x2d9c31a](0x2d9c31a.c) | `FUN_ram_02d9c31a` | 功能未能确认；调用 FUN\_ram\_02d9c1a4、FUN\_ram\_02d9c2fe。 | 待确认 | — |
| [0x2d9c36e](0x2d9c36e.c) | `FUN_ram_02d9c36e` | 功能未能确认；调用 FUN\_ram\_02d9c1a4、FUN\_ram\_02d9c2fe。 | 待确认 | — |
| [0x2d9c3c2](0x2d9c3c2.c) | `FUN_ram_02d9c3c2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2d9c3de](0x2d9c3de.c) | `FUN_ram_02d9c3de` | 直接返回常量 0。 | 已注释 | — |
| [0x2d9c3e8](0x2d9c3e8.c) | `FUN_ram_02d9c3e8` | 功能未能确认；调用 FUN\_ram\_02da16d4。 | 待确认 | — |
| [0x2d9c428](0x2d9c428.c) | `FUN_ram_02d9c428` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2d9c45a](0x2d9c45a.c) | `FUN_ram_02d9c45a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x48 处的操作。 | 待确认 | — |
| [0x2d9c516](0x2d9c516.c) | `FUN_ram_02d9c516` | 功能未能确认；可见将 0 写入 iVar8 偏移 0xa6 处的操作。 | 待确认 | — |
| [0x2d9c9c8](0x2d9c9c8.c) | `FUN_ram_02d9c9c8` | 功能未能确认；检查 uVar4 与掩码 0x40 按位与的结果是否为零。 | 待确认 | — |
| [0x2d9ca6a](0x2d9ca6a.c) | `FUN_ram_02d9ca6a` | 功能未能确认；可见将 1 写入 iVar2 偏移 3 处的操作。 | 待确认 | — |
| [0x2d9cb26](0x2d9cb26.c) | `FUN_ram_02d9cb26` | 功能未能确认；调用 FUN\_ram\_02d9e976。 | 待确认 | — |
| [0x2d9cb58](0x2d9cb58.c) | `FUN_ram_02d9cb58` | 功能未能确认；可见将 0xff 写入 iVar2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2d9cc84](0x2d9cc84.c) | `FUN_ram_02d9cc84` | 功能未能确认；根据 \*\*(undefined1 \*\*)(param\_1 + 0x30) 分派处理分支。 | 待确认 | — |
| [0x2d9cdd0](0x2d9cdd0.c) | `FUN_ram_02d9cdd0` | 功能未能确认；调用 FUN\_ram\_02d9cc84、FUN\_ram\_02dc9ecc。 | 待确认 | — |
| [0x2d9ce74](0x2d9ce74.c) | `FUN_ram_02d9ce74` | 功能未能确认；调用 FUN\_ram\_02da16bc、FUN\_ram\_02d9c45a。 | 待确认 | — |
| [0x2d9cf0a](0x2d9cf0a.c) | `FUN_ram_02d9cf0a` | 功能未能确认；可见将 0xff 写入 iVar6 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2d9d514](0x2d9d514.c) | `FUN_ram_02d9d514` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d9d51c](0x2d9d51c.c) | `FUN_ram_02d9d51c` | 功能未能确认；调用 FUN\_ram\_02d1c09a、FUN\_ram\_02d1c118。 | 待确认 | — |
| [0x2d9d624](0x2d9d624.c) | `FUN_ram_02d9d624` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d9d62c](0x2d9d62c.c) | `FUN_ram_02d9d62c` | 功能未能确认。 | 待确认 | — |
| [0x2d9d66a](0x2d9d66a.c) | `FUN_ram_02d9d66a` | 功能未能确认；可见将 1 写入 iVar15 偏移 0x10c 处的操作。 | 待确认 | — |
| [0x2d9dcea](0x2d9dcea.c) | `FUN_ram_02d9dcea` | 功能未能确认；检查条件 \*param\_3 == 0xff。 | 待确认 | — |
| [0x2d9dd8a](0x2d9dd8a.c) | `FUN_ram_02d9dd8a` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2d9dda6](0x2d9dda6.c) | `FUN_ram_02d9dda6` | 功能未能确认。 | 待确认 | — |
| [0x2d9ddb8](0x2d9ddb8.c) | `FUN_ram_02d9ddb8` | 功能未能确认。 | 待确认 | — |
| [0x2d9ddca](0x2d9ddca.c) | `FUN_ram_02d9ddca` | 功能未能确认。 | 待确认 | — |
| [0x2d9ddda](0x2d9ddda.c) | `FUN_ram_02d9ddda` | 功能未能确认。 | 待确认 | — |
| [0x2d9dde8](0x2d9dde8.c) | `FUN_ram_02d9dde8` | 功能未能确认。 | 待确认 | — |
| [0x2d9ddf6](0x2d9ddf6.c) | `FUN_ram_02d9ddf6` | 功能未能确认。 | 待确认 | — |
| [0x2d9de02](0x2d9de02.c) | `FUN_ram_02d9de02` | 功能未能确认。 | 待确认 | — |
| [0x2d9de0e](0x2d9de0e.c) | `FUN_ram_02d9de0e` | 功能未能确认。 | 待确认 | — |
| [0x2d9de1a](0x2d9de1a.c) | `FUN_ram_02d9de1a` | 功能未能确认；检查 uVar17 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d9e6d8](0x2d9e6d8.c) | `FUN_ram_02d9e6d8` | 功能未能确认。 | 待确认 | — |
| [0x2d9e76a](0x2d9e76a.c) | `FUN_ram_02d9e76a` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2d9e7b8](0x2d9e7b8.c) | `FUN_ram_02d9e7b8` | 功能未能确认；检查条件 \*param\_3 == 0xff。 | 待确认 | — |
| [0x2d9e85c](0x2d9e85c.c) | `FUN_ram_02d9e85c` | 直接返回常量 0。 | 已注释 | — |
| [0x2d9e866](0x2d9e866.c) | `FUN_ram_02d9e866` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d9e86e](0x2d9e86e.c) | `FUN_ram_02d9e86e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1c09a。 | 待确认 | — |
| [0x2d9e96e](0x2d9e96e.c) | `FUN_ram_02d9e96e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2d9e976](0x2d9e976.c) | `FUN_ram_02d9e976` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2d9ebb2](0x2d9ebb2.c) | `FUN_ram_02d9ebb2` | 功能未能确认；可见将 0x7fffffff 写入 iVar1 偏移 0x150 处的操作。 | 待确认 | — |
| [0x2d9ec76](0x2d9ec76.c) | `FUN_ram_02d9ec76` | 功能未能确认；调用 FUN\_ram\_02da4146、FUN\_ram\_02dc9ddc。 | 待确认 | — |
| [0x2d9ed2a](0x2d9ed2a.c) | `FUN_ram_02d9ed2a` | 功能未能确认；调用 FUN\_ram\_02da4146、FUN\_ram\_02d9ec76。 | 待确认 | — |
| [0x2d9ed76](0x2d9ed76.c) | `FUN_ram_02d9ed76` | 功能未能确认；可见将 0xff 写入 iVar10 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x2d9efa6](0x2d9efa6.c) | `FUN_ram_02d9efa6` | 将调用转交给 FUN\_ram\_02d9ebb2。 | 已注释 | — |
| [0x2d9efbe](0x2d9efbe.c) | `FUN_ram_02d9efbe` | 功能未能确认。 | 待确认 | — |
| [0x2d9efcc](0x2d9efcc.c) | `FUN_ram_02d9efcc` | 功能未能确认；可见将 2 写入 iVar8 偏移 0x478 处的操作。 | 待确认 | — |
| [0x2da021a](0x2da021a.c) | `FUN_ram_02da021a` | 功能未能确认。 | 待确认 | — |
| [0x2da0296](0x2da0296.c) | `FUN_ram_02da0296` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2da0446](0x2da0446.c) | `FUN_ram_02da0446` | 功能未能确认。 | 待确认 | — |
| [0x2da04e2](0x2da04e2.c) | `FUN_ram_02da04e2` | 功能未能确认。 | 待确认 | — |
| [0x2da0564](0x2da0564.c) | `FUN_ram_02da0564` | 功能未能确认；调用 FUN\_ram\_02da4146、FUN\_ram\_02da402c。 | 待确认 | — |
| [0x2da05ec](0x2da05ec.c) | `FUN_ram_02da05ec` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2da0656](0x2da0656.c) | `FUN_ram_02da0656` | 将调用转交给 FUN\_ram\_02d9efcc。 | 已注释 | — |
| [0x2da0672](0x2da0672.c) | `FUN_ram_02da0672` | 功能未能确认。 | 待确认 | — |
| [0x2da0684](0x2da0684.c) | `FUN_ram_02da0684` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2da07a0](0x2da07a0.c) | `FUN_ram_02da07a0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da07de](0x2da07de.c) | `FUN_ram_02da07de` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2da0810](0x2da0810.c) | `FUN_ram_02da0810` | 将调用转交给 FUN\_ram\_02da3922，不传入参数。 | 已注释 | — |
| [0x2da081c](0x2da081c.c) | `FUN_ram_02da081c` | 功能未能确认；调用 FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2da082e](0x2da082e.c) | `FUN_ram_02da082e` | 返回表达式 \_DAT\_ram\_9c00dc84 &amp; 1 ^ 1 \| \_DAT\_ram\_9c00eca0 的值。 | 已注释 | — |
| [0x2da084a](0x2da084a.c) | `FUN_ram_02da084a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d95384。 | 待确认 | — |
| [0x2da0904](0x2da0904.c) | `FUN_ram_02da0904` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da09e8](0x2da09e8.c) | `FUN_ram_02da09e8` | 功能未能确认；检查 \_DAT\_ram\_9c000acc 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2da0b6c](0x2da0b6c.c) | `FUN_ram_02da0b6c` | 功能未能确认；检查 \_DAT\_ram\_9c000acc 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2da0cf4](0x2da0cf4.c) | `FUN_ram_02da0cf4` | 功能未能确认；调用 FUN\_ram\_02d1bb1a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da0d66](0x2da0d66.c) | `FUN_ram_02da0d66` | 功能未能确认；调用 FUN\_ram\_02d1bb1a、FUN\_ram\_02da2fda。 | 待确认 | — |
| [0x2da0e0a](0x2da0e0a.c) | `FUN_ram_02da0e0a` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da0e78](0x2da0e78.c) | `FUN_ram_02da0e78` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da0ee6](0x2da0ee6.c) | `FUN_ram_02da0ee6` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da0f54](0x2da0f54.c) | `FUN_ram_02da0f54` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da0fc2](0x2da0fc2.c) | `FUN_ram_02da0fc2` | 功能未能确认。 | 待确认 | — |
| [0x2da0fce](0x2da0fce.c) | `FUN_ram_02da0fce` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc9182。 | 待确认 | — |
| [0x2da0ff0](0x2da0ff0.c) | `FUN_ram_02da0ff0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc9182。 | 待确认 | — |
| [0x2da1012](0x2da1012.c) | `FUN_ram_02da1012` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc90fc。 | 待确认 | — |
| [0x2da103a](0x2da103a.c) | `FUN_ram_02da103a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc915e。 | 待确认 | — |
| [0x2da106a](0x2da106a.c) | `FUN_ram_02da106a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1bb36。 | 待确认 | — |
| [0x2da10ca](0x2da10ca.c) | `FUN_ram_02da10ca` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x4cc8 处的操作。 | 待确认 | — |
| [0x2da158e](0x2da158e.c) | `FUN_ram_02da158e` | 功能未能确认。 | 待确认 | — |
| [0x2da15a4](0x2da15a4.c) | `FUN_ram_02da15a4` | 功能未能确认。 | 待确认 | — |
| [0x2da1642](0x2da1642.c) | `FUN_ram_02da1642` | 功能未能确认；可见返回表达式 uVar3 + 1。 | 待确认 | — |
| [0x2da16a0](0x2da16a0.c) | `FUN_ram_02da16a0` | 功能未能确认。 | 待确认 | — |
| [0x2da16ae](0x2da16ae.c) | `FUN_ram_02da16ae` | 功能未能确认。 | 待确认 | — |
| [0x2da16bc](0x2da16bc.c) | `FUN_ram_02da16bc` | 功能未能确认。 | 待确认 | — |
| [0x2da16d4](0x2da16d4.c) | `FUN_ram_02da16d4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3cc 处的操作。 | 待确认 | — |
| [0x2da16ec](0x2da16ec.c) | `FUN_ram_02da16ec` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x3cc 处的操作。 | 待确认 | — |
| [0x2da171c](0x2da171c.c) | `FUN_ram_02da171c` | 功能未能确认；调用 FUN\_ram\_02e43820、FUN\_ram\_02da16ec。 | 待确认 | — |
| [0x2da17a4](0x2da17a4.c) | `FUN_ram_02da17a4` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 0x3c0 处的操作。 | 待确认 | — |
| [0x2da186c](0x2da186c.c) | `FUN_ram_02da186c` | 功能未能确认。 | 待确认 | — |
| [0x2da188c](0x2da188c.c) | `FUN_ram_02da188c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2da18d0](0x2da18d0.c) | `FUN_ram_02da18d0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x3d4 处的操作。 | 待确认 | — |
| [0x2da1944](0x2da1944.c) | `FUN_ram_02da1944` | 功能未能确认；调用 FUN\_ram\_02d9c2a4。 | 待确认 | — |
| [0x2da1968](0x2da1968.c) | `FUN_ram_02da1968` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da1996](0x2da1996.c) | `FUN_ram_02da1996` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da19ae](0x2da19ae.c) | `FUN_ram_02da19ae` | 功能未能确认；调用 FUN\_ram\_02d7f2ec、FUN\_ram\_02d7f2d4。 | 待确认 | — |
| [0x2da19dc](0x2da19dc.c) | `FUN_ram_02da19dc` | 功能未能确认；调用 FUN\_ram\_02da36c2。 | 待确认 | — |
| [0x2da1a18](0x2da1a18.c) | `FUN_ram_02da1a18` | 功能未能确认；检查 param\_2 与掩码 4 按位与的结果是否为零。 | 待确认 | — |
| [0x2da1a78](0x2da1a78.c) | `FUN_ram_02da1a78` | 功能未能确认；可见将 0xffffffff 写入 param\_6 偏移 0x420 处的操作。 | 待确认 | — |
| [0x2da1cb8](0x2da1cb8.c) | `FUN_ram_02da1cb8` | 功能未能确认；可见将 2 写入 iVar1 偏移 0x40d 处的操作。 | 待确认 | — |
| [0x2da1da0](0x2da1da0.c) | `FUN_ram_02da1da0` | 功能未能确认。 | 待确认 | — |
| [0x2da1dc8](0x2da1dc8.c) | `FUN_ram_02da1dc8` | 功能未能确认；调用 FUN\_ram\_02d7f2ec。 | 待确认 | — |
| [0x2da1e30](0x2da1e30.c) | `FUN_ram_02da1e30` | 功能未能确认。 | 待确认 | — |
| [0x2da1eb2](0x2da1eb2.c) | `FUN_ram_02da1eb2` | 将调用转交给 FUN\_ram\_02da1e30，不传入参数。 | 已注释 | — |
| [0x2da1ebe](0x2da1ebe.c) | `FUN_ram_02da1ebe` | 功能未能确认。 | 待确认 | — |
| [0x2da1f28](0x2da1f28.c) | `FUN_ram_02da1f28` | 将调用转交给 FUN\_ram\_02da1ebe，不传入参数。 | 已注释 | — |
| [0x2da1f34](0x2da1f34.c) | `FUN_ram_02da1f34` | 功能未能确认；调用 FUN\_ram\_02d7f2fc、FUN\_ram\_02da1ebe。 | 待确认 | — |
| [0x2da1f5e](0x2da1f5e.c) | `FUN_ram_02da1f5e` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x98 处的操作。 | 待确认 | — |
| [0x2da2020](0x2da2020.c) | `FUN_ram_02da2020` | 功能未能确认。 | 待确认 | — |
| [0x2da204a](0x2da204a.c) | `FUN_ram_02da204a` | 功能未能确认。 | 待确认 | — |
| [0x2da205c](0x2da205c.c) | `FUN_ram_02da205c` | 功能未能确认；调用 FUN\_ram\_02da44b2、FUN\_ram\_02da2020。 | 待确认 | — |
| [0x2da20bc](0x2da20bc.c) | `FUN_ram_02da20bc` | 功能未能确认；调用 FUN\_ram\_02da56ae。 | 待确认 | — |
| [0x2da20ea](0x2da20ea.c) | `FUN_ram_02da20ea` | 功能未能确认；调用 FUN\_ram\_02da20bc。 | 待确认 | — |
| [0x2da217c](0x2da217c.c) | `FUN_ram_02da217c` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x3ea 处的操作。 | 待确认 | — |
| [0x2da22c0](0x2da22c0.c) | `FUN_ram_02da22c0` | 功能未能确认。 | 待确认 | — |
| [0x2da22d2](0x2da22d2.c) | `FUN_ram_02da22d2` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x2d2c4 处的操作。 | 待确认 | — |
| [0x2da23a4](0x2da23a4.c) | `FUN_ram_02da23a4` | 功能未能确认；可见将 0 写入 iVar20 偏移 0x2d2c4 处的操作。 | 待确认 | — |
| [0x2da2f32](0x2da2f32.c) | `FUN_ram_02da2f32` | 功能未能确认。 | 待确认 | — |
| [0x2da2fda](0x2da2fda.c) | `FUN_ram_02da2fda` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2da30c2](0x2da30c2.c) | `FUN_ram_02da30c2` | 功能未能确认；调用 FUN\_ram\_02e44356。 | 待确认 | — |
| [0x2da30e2](0x2da30e2.c) | `FUN_ram_02da30e2` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2da3130](0x2da3130.c) | `FUN_ram_02da3130` | 功能未能确认；可见将 2 写入 iVar5 偏移 0x40d 处的操作。 | 待确认 | — |
| [0x2da3536](0x2da3536.c) | `FUN_ram_02da3536` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2da3568](0x2da3568.c) | `FUN_ram_02da3568` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2da35a0](0x2da35a0.c) | `FUN_ram_02da35a0` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x40d 处的操作。 | 待确认 | — |
| [0x2da36c2](0x2da36c2.c) | `FUN_ram_02da36c2` | 功能未能确认。 | 待确认 | — |
| [0x2da36d4](0x2da36d4.c) | `FUN_ram_02da36d4` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x348 处的操作。 | 待确认 | — |
| [0x2da3780](0x2da3780.c) | `FUN_ram_02da3780` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x420 处的操作。 | 待确认 | — |
| [0x2da383c](0x2da383c.c) | `FUN_ram_02da383c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7ffe0。 | 待确认 | — |
| [0x2da386e](0x2da386e.c) | `FUN_ram_02da386e` | 功能未能确认。 | 待确认 | — |
| [0x2da3898](0x2da3898.c) | `FUN_ram_02da3898` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2da38b2](0x2da38b2.c) | `FUN_ram_02da38b2` | 功能未能确认；调用 FUN\_ram\_02da36c2。 | 待确认 | — |
| [0x2da3922](0x2da3922.c) | `FUN_ram_02da3922` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2da3946](0x2da3946.c) | `FUN_ram_02da3946` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 8 处的操作。 | 待确认 | — |
| [0x2da39a8](0x2da39a8.c) | `FUN_ram_02da39a8` | 将调用转交给 FUN\_ram\_02da3946，不传入参数。 | 已注释 | — |
| [0x2da39b6](0x2da39b6.c) | `FUN_ram_02da39b6` | 功能未能确认。 | 待确认 | — |
| [0x2da39fa](0x2da39fa.c) | `FUN_ram_02da39fa` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2da3a1c](0x2da3a1c.c) | `FUN_ram_02da3a1c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2da3a4e](0x2da3a4e.c) | `FUN_ram_02da3a4e` | 功能未能确认；调用 FUN\_ram\_02d1acd0、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2da3a9c](0x2da3a9c.c) | `FUN_ram_02da3a9c` | 功能未能确认；检查 uVar8 与掩码 0x180 按位与的结果是否为零。 | 待确认 | — |
| [0x2da3ca6](0x2da3ca6.c) | `FUN_ram_02da3ca6` | 功能未能确认。 | 待确认 | — |
| [0x2da3cb8](0x2da3cb8.c) | `FUN_ram_02da3cb8` | 功能未能确认；通过 unaff\_gp + -0x1854 处的函数指针间接调用。 | 待确认 | — |
| [0x2da3cce](0x2da3cce.c) | `FUN_ram_02da3cce` | 功能未能确认。 | 待确认 | — |
| [0x2da3cda](0x2da3cda.c) | `FUN_ram_02da3cda` | 功能未能确认。 | 待确认 | — |
| [0x2da3ce6](0x2da3ce6.c) | `FUN_ram_02da3ce6` | 功能未能确认；可见将 0 写入 iVar2 偏移 200 处的操作。 | 待确认 | — |
| [0x2da3d50](0x2da3d50.c) | `FUN_ram_02da3d50` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2da3da0](0x2da3da0.c) | `FUN_ram_02da3da0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da3dfc](0x2da3dfc.c) | `FUN_ram_02da3dfc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da3e54](0x2da3e54.c) | `FUN_ram_02da3e54` | 功能未能确认；调用 FUN\_ram\_02da3dfc。 | 待确认 | — |
| [0x2da3e74](0x2da3e74.c) | `FUN_ram_02da3e74` | 功能未能确认；检查条件 param\_2 == 0xff。 | 待确认 | — |
| [0x2da3f72](0x2da3f72.c) | `FUN_ram_02da3f72` | 功能未能确认；调用 FUN\_ram\_02da4f2a、FUN\_ram\_02da3e74。 | 待确认 | — |
| [0x2da3faa](0x2da3faa.c) | `FUN_ram_02da3faa` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2da4004](0x2da4004.c) | `FUN_ram_02da4004` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2da402c](0x2da402c.c) | `FUN_ram_02da402c` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x2da4064](0x2da4064.c) | `FUN_ram_02da4064` | 功能未能确认；检查条件 param\_3 &lt; 3。 | 待确认 | — |
| [0x2da4098](0x2da4098.c) | `FUN_ram_02da4098` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xe8 处的操作。 | 待确认 | — |
| [0x2da410e](0x2da410e.c) | `FUN_ram_02da410e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2da4146](0x2da4146.c) | `FUN_ram_02da4146` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x2da417c](0x2da417c.c) | `FUN_ram_02da417c` | 功能未能确认；检查条件 param\_3 != 0xff。 | 待确认 | — |
| [0x2da4296](0x2da4296.c) | `FUN_ram_02da4296` | 将调用转交给 FUN\_ram\_02da417c。 | 已注释 | — |
| [0x2da42b8](0x2da42b8.c) | `FUN_ram_02da42b8` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2da43e0](0x2da43e0.c) | `FUN_ram_02da43e0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02da4146。 | 待确认 | — |
| [0x2da44b2](0x2da44b2.c) | `FUN_ram_02da44b2` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xfc 处的操作。 | 待确认 | — |
| [0x2da4640](0x2da4640.c) | `FUN_ram_02da4640` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da470c](0x2da470c.c) | `FUN_ram_02da470c` | 功能未能确认；调用 FUN\_ram\_02d10ba6、FUN\_ram\_02da4f2a。 | 待确认 | — |
| [0x2da47a2](0x2da47a2.c) | `FUN_ram_02da47a2` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2da4a32](0x2da4a32.c) | `FUN_ram_02da4a32` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xf0 处的操作。 | 待确认 | — |
| [0x2da4aa4](0x2da4aa4.c) | `FUN_ram_02da4aa4` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2da4afe](0x2da4afe.c) | `FUN_ram_02da4afe` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2da4b72](0x2da4b72.c) | `FUN_ram_02da4b72` | 功能未能确认；检查条件 param\_2 == 6。 | 待确认 | — |
| [0x2da4bb0](0x2da4bb0.c) | `FUN_ram_02da4bb0` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2da4bfe](0x2da4bfe.c) | `FUN_ram_02da4bfe` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2da4c7e](0x2da4c7e.c) | `FUN_ram_02da4c7e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da4d6c](0x2da4d6c.c) | `FUN_ram_02da4d6c` | 功能未能确认；调用 FUN\_ram\_02da4c7e。 | 待确认 | — |
| [0x2da4d94](0x2da4d94.c) | `FUN_ram_02da4d94` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2da4dd6](0x2da4dd6.c) | `FUN_ram_02da4dd6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2da4f2a](0x2da4f2a.c) | `FUN_ram_02da4f2a` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2da4f6e](0x2da4f6e.c) | `FUN_ram_02da4f6e` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2da4fa2](0x2da4fa2.c) | `FUN_ram_02da4fa2` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2da50d4](0x2da50d4.c) | `FUN_ram_02da50d4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2da52cc](0x2da52cc.c) | `FUN_ram_02da52cc` | 功能未能确认；检查条件 param\_1 == 0xff。 | 待确认 | — |
| [0x2da536e](0x2da536e.c) | `FUN_ram_02da536e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da53c6](0x2da53c6.c) | `FUN_ram_02da53c6` | 功能未能确认；可见将 param\_2 写入 param\_3 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x2da54ec](0x2da54ec.c) | `FUN_ram_02da54ec` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2da564c](0x2da564c.c) | `FUN_ram_02da564c` | 功能未能确认。 | 待确认 | — |
| [0x2da5674](0x2da5674.c) | `FUN_ram_02da5674` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2da56ae](0x2da56ae.c) | `FUN_ram_02da56ae` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2da56f4](0x2da56f4.c) | `FUN_ram_02da56f4` | 功能未能确认；检查 param\_4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2da59ea](0x2da59ea.c) | `FUN_ram_02da59ea` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da5a50](0x2da5a50.c) | `FUN_ram_02da5a50` | 直接返回常量 0。 | 已注释 | — |
| [0x2da5a5a](0x2da5a5a.c) | `FUN_ram_02da5a5a` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2fc2c 处的操作。 | 待确认 | — |
| [0x2da5aea](0x2da5aea.c) | `FUN_ram_02da5aea` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2fc34 处的操作。 | 待确认 | — |
| [0x2da5c04](0x2da5c04.c) | `FUN_ram_02da5c04` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2da5d4a](0x2da5d4a.c) | `FUN_ram_02da5d4a` | 功能未能确认；可见将 0xffffffff 写入 iVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x2da5dca](0x2da5dca.c) | `FUN_ram_02da5dca` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da5e3c](0x2da5e3c.c) | `FUN_ram_02da5e3c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da5eb2](0x2da5eb2.c) | `FUN_ram_02da5eb2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2da5edc](0x2da5edc.c) | `FUN_ram_02da5edc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da5fc0](0x2da5fc0.c) | `FUN_ram_02da5fc0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2d35c 处的操作。 | 待确认 | — |
| [0x2da6024](0x2da6024.c) | `FUN_ram_02da6024` | 功能未能确认；根据 param\_4 &amp; 0xf 分派处理分支。 | 待确认 | — |
| [0x2da6184](0x2da6184.c) | `FUN_ram_02da6184` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2d2b0 处的操作。 | 待确认 | — |
| [0x2da61d6](0x2da61d6.c) | `FUN_ram_02da61d6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d398 处的操作。 | 待确认 | — |
| [0x2da6240](0x2da6240.c) | `FUN_ram_02da6240` | 功能未能确认；可见将 0x1000 写入 iVar2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2da6350](0x2da6350.c) | `FUN_ram_02da6350` | 功能未能确认；可见将 0x12000 写入 iVar6 偏移 0x2fc18 处的操作。 | 待确认 | — |
| [0x2da652e](0x2da652e.c) | `FUN_ram_02da652e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2da676a](0x2da676a.c) | `FUN_ram_02da676a` | 功能未能确认；调用 FUN\_ram\_02d9b9da、FUN\_ram\_02d9ba10。 | 待确认 | — |
| [0x2da6872](0x2da6872.c) | `FUN_ram_02da6872` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x2fc54 处的操作。 | 待确认 | — |
| [0x2da68ae](0x2da68ae.c) | `FUN_ram_02da68ae` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2da69d0](0x2da69d0.c) | `FUN_ram_02da69d0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d3d8 处的操作。 | 待确认 | — |
| [0x2da6bde](0x2da6bde.c) | `FUN_ram_02da6bde` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x308 处的操作。 | 待确认 | — |
| [0x2da6faa](0x2da6faa.c) | `FUN_ram_02da6faa` | 功能未能确认；可见将 2 写入 iVar1 偏移 0x428 处的操作。 | 待确认 | — |
| [0x2da700e](0x2da700e.c) | `FUN_ram_02da700e` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x2da704e](0x2da704e.c) | `FUN_ram_02da704e` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x108 处的操作。 | 待确认 | — |
| [0x2da7a14](0x2da7a14.c) | `FUN_ram_02da7a14` | 功能未能确认。 | 待确认 | — |
| [0x2da7aa2](0x2da7aa2.c) | `FUN_ram_02da7aa2` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2da7af0](0x2da7af0.c) | `FUN_ram_02da7af0` | 功能未能确认；调用 FUN\_ram\_02da704e。 | 待确认 | — |
| [0x2da7b1a](0x2da7b1a.c) | `FUN_ram_02da7b1a` | 功能未能确认。 | 待确认 | — |
| [0x2da7b2c](0x2da7b2c.c) | `FUN_ram_02da7b2c` | 功能未能确认；调用 FUN\_ram\_02dc9ddc、FUN\_ram\_02da2fda。 | 待确认 | — |
| [0x2da7bf0](0x2da7bf0.c) | `FUN_ram_02da7bf0` | 功能未能确认。 | 待确认 | — |
| [0x2da7c92](0x2da7c92.c) | `FUN_ram_02da7c92` | 功能未能确认。 | 待确认 | — |
| [0x2da7cf4](0x2da7cf4.c) | `FUN_ram_02da7cf4` | 功能未能确认；可见将 1 写入 uVar8 偏移 0x2d36c 处的操作。 | 待确认 | — |
| [0x2da81c0](0x2da81c0.c) | `FUN_ram_02da81c0` | 功能未能确认；可见将 1 写入 uVar18 偏移 0x2d36c 处的操作。 | 待确认 | — |
| [0x2da8a38](0x2da8a38.c) | `FUN_ram_02da8a38` | 功能未能确认；可见将 1 写入 iVar13 偏移 0x2fbf4 处的操作。 | 待确认 | — |
| [0x2da8c64](0x2da8c64.c) | `FUN_ram_02da8c64` | 功能未能确认；可见将 1 写入 iVar13 偏移 0x2fbf0 处的操作。 | 待确认 | — |
| [0x2da8e32](0x2da8e32.c) | `FUN_ram_02da8e32` | 功能未能确认。 | 待确认 | — |
| [0x2da8e3e](0x2da8e3e.c) | `FUN_ram_02da8e3e` | 功能未能确认。 | 待确认 | — |
| [0x2da8e4a](0x2da8e4a.c) | `FUN_ram_02da8e4a` | 功能未能确认。 | 待确认 | — |
| [0x2da8e56](0x2da8e56.c) | `FUN_ram_02da8e56` | 功能未能确认。 | 待确认 | — |
| [0x2da8e76](0x2da8e76.c) | `FUN_ram_02da8e76` | 功能未能确认。 | 待确认 | — |
| [0x2da8e94](0x2da8e94.c) | `FUN_ram_02da8e94` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7f38e。 | 待确认 | — |
| [0x2da8efe](0x2da8efe.c) | `FUN_ram_02da8efe` | 功能未能确认。 | 待确认 | — |
| [0x2da8f18](0x2da8f18.c) | `FUN_ram_02da8f18` | 功能未能确认；可见将 0 写入 iVar15 偏移 0x2d3c8 处的操作。 | 待确认 | — |
| [0x2daa030](0x2daa030.c) | `FUN_ram_02daa030` | 功能未能确认。 | 待确认 | — |
| [0x2daa076](0x2daa076.c) | `FUN_ram_02daa076` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x2d354 处的操作。 | 待确认 | — |
| [0x2daa1d4](0x2daa1d4.c) | `FUN_ram_02daa1d4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2daa1f6](0x2daa1f6.c) | `FUN_ram_02daa1f6` | 功能未能确认；可见将 0 写入 iVar11 偏移 0x2d35c 处的操作。 | 待确认 | — |
| [0x2daa666](0x2daa666.c) | `FUN_ram_02daa666` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2daa686](0x2daa686.c) | `FUN_ram_02daa686` | 功能未能确认。 | 待确认 | — |
| [0x2daa69a](0x2daa69a.c) | `FUN_ram_02daa69a` | 功能未能确认。 | 待确认 | — |
| [0x2daaecc](0x2daaecc.c) | `FUN_ram_02daaecc` | 功能未能确认；调用 FUN\_ram\_02da8e76、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dab43a](0x2dab43a.c) | `FUN_ram_02dab43a` | 功能未能确认。 | 待确认 | — |
| [0x2dab496](0x2dab496.c) | `FUN_ram_02dab496` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2dab6a6](0x2dab6a6.c) | `FUN_ram_02dab6a6` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x15 处的操作。 | 待确认 | — |
| [0x2dab7d8](0x2dab7d8.c) | `FUN_ram_02dab7d8` | 功能未能确认；根据 local\_34 分派处理分支。 | 待确认 | — |
| [0x2dac4bc](0x2dac4bc.c) | `FUN_ram_02dac4bc` | 功能未能确认；调用 FUN\_ram\_02dab6a6、FUN\_ram\_02da8e76。 | 待确认 | — |
| [0x2dac6f4](0x2dac6f4.c) | `FUN_ram_02dac6f4` | 功能未能确认；根据 \*piVar8 分派处理分支。 | 待确认 | — |
| [0x2dad4c8](0x2dad4c8.c) | `FUN_ram_02dad4c8` | 功能未能确认。 | 待确认 | — |
| [0x2dad524](0x2dad524.c) | `FUN_ram_02dad524` | 功能未能确认；调用 FUN\_ram\_02dab7d8、FUN\_ram\_02dac6f4。 | 待确认 | — |
| [0x2dad53c](0x2dad53c.c) | `FUN_ram_02dad53c` | 功能未能确认；可见将 0 写入 piVar4 偏移 5 处的操作。 | 待确认 | — |
| [0x2dad5d4](0x2dad5d4.c) | `FUN_ram_02dad5d4` | 功能未能确认；根据 \*\*(undefined4 \*\*)(iVar4 + 0x2d814) 分派处理分支。 | 待确认 | — |
| [0x2dad76e](0x2dad76e.c) | `FUN_ram_02dad76e` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dad7e0](0x2dad7e0.c) | `FUN_ram_02dad7e0` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x336 处的操作。 | 待确认 | — |
| [0x2dad990](0x2dad990.c) | `FUN_ram_02dad990` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x336 处的操作。 | 待确认 | — |
| [0x2dae94a](0x2dae94a.c) | `FUN_ram_02dae94a` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x336 处的操作。 | 待确认 | — |
| [0x2daf90a](0x2daf90a.c) | `FUN_ram_02daf90a` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dafcc0](0x2dafcc0.c) | `FUN_ram_02dafcc0` | 功能未能确认；调用 FUN\_ram\_02daf90a、FUN\_ram\_02dad7e0。 | 待确认 | — |
| [0x2dafce0](0x2dafce0.c) | `FUN_ram_02dafce0` | 功能未能确认；检查 bVar2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2daffac](0x2daffac.c) | `FUN_ram_02daffac` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2db00b0](0x2db00b0.c) | `FUN_ram_02db00b0` | 功能未能确认；调用 FUN\_ram\_02da8e76、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2db015e](0x2db015e.c) | `FUN_ram_02db015e` | 功能未能确认。 | 待确认 | — |
| [0x2db01f0](0x2db01f0.c) | `FUN_ram_02db01f0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2db01f8](0x2db01f8.c) | `FUN_ram_02db01f8` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2d350 处的操作。 | 待确认 | — |
| [0x2db023e](0x2db023e.c) | `FUN_ram_02db023e` | 功能未能确认。 | 待确认 | — |
| [0x2db024a](0x2db024a.c) | `FUN_ram_02db024a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db0372](0x2db0372.c) | `FUN_ram_02db0372` | 功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2db04ba](0x2db04ba.c) | `FUN_ram_02db04ba` | 功能未能确认；调用 FUN\_ram\_02d7f4ee、FUN\_ram\_02d9ddb8。 | 待确认 | — |
| [0x2db0600](0x2db0600.c) | `FUN_ram_02db0600` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1d0 处的操作。 | 待确认 | — |
| [0x2db0ab2](0x2db0ab2.c) | `FUN_ram_02db0ab2` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2db0b60](0x2db0b60.c) | `FUN_ram_02db0b60` | 功能未能确认；可见将 0 写入 iVar7 偏移 4 处的操作。 | 待确认 | — |
| [0x2db0c68](0x2db0c68.c) | `FUN_ram_02db0c68` | 功能未能确认；可见将 0 写入 iVar21 偏移 0xd0 处的操作。 | 待确认 | — |
| [0x2db114c](0x2db114c.c) | `FUN_ram_02db114c` | 功能未能确认；可见将 0x10001 写入 iVar1 偏移 0x70 处的操作。 | 待确认 | — |
| [0x2db1238](0x2db1238.c) | `FUN_ram_02db1238` | 功能未能确认；调用 FUN\_ram\_02d1bfe2、FUN\_ram\_02d1c010。 | 待确认 | — |
| [0x2db1268](0x2db1268.c) | `FUN_ram_02db1268` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2db12f6](0x2db12f6.c) | `FUN_ram_02db12f6` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x45c 处的操作。 | 待确认 | — |
| [0x2db1344](0x2db1344.c) | `FUN_ram_02db1344` | 功能未能确认；调用 FUN\_ram\_02db023e。 | 待确认 | — |
| [0x2db1354](0x2db1354.c) | `FUN_ram_02db1354` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2db13e4](0x2db13e4.c) | `FUN_ram_02db13e4` | 功能未能确认；调用 FUN\_ram\_02db023e、FUN\_ram\_02db0372。 | 待确认 | — |
| [0x2db1454](0x2db1454.c) | `FUN_ram_02db1454` | 功能未能确认；可见将 1 写入 piVar1 偏移 0xb 处的操作。 | 待确认 | — |
| [0x2db162e](0x2db162e.c) | `FUN_ram_02db162e` | 功能未能确认；检查条件 \*param\_3 != 0xff。 | 待确认 | — |
| [0x2db16a2](0x2db16a2.c) | `FUN_ram_02db16a2` | 功能未能确认。 | 待确认 | — |
| [0x2db16c4](0x2db16c4.c) | `FUN_ram_02db16c4` | 功能未能确认；调用 FUN\_ram\_02db16a2。 | 待确认 | — |
| [0x2db1eac](0x2db1eac.c) | `FUN_ram_02db1eac` | 功能未能确认；可见将 1 写入 iVar11 偏移 0x4e 处的操作。 | 待确认 | — |
| [0x2db2040](0x2db2040.c) | `FUN_ram_02db2040` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x588 处的操作。 | 待确认 | — |
| [0x2db205a](0x2db205a.c) | `FUN_ram_02db205a` | 功能未能确认。 | 待确认 | — |
| [0x2db208c](0x2db208c.c) | `FUN_ram_02db208c` | 功能未能确认。 | 待确认 | — |
| [0x2db2174](0x2db2174.c) | `FUN_ram_02db2174` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2db21dc](0x2db21dc.c) | `FUN_ram_02db21dc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db2206](0x2db2206.c) | `FUN_ram_02db2206` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2db225c](0x2db225c.c) | `FUN_ram_02db225c` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2db22da](0x2db22da.c) | `FUN_ram_02db22da` | 功能未能确认；调用 FUN\_ram\_02d1aff2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2db237e](0x2db237e.c) | `FUN_ram_02db237e` | 功能未能确认；调用 FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2db23ac](0x2db23ac.c) | `FUN_ram_02db23ac` | 功能未能确认；调用 FUN\_ram\_02d1aee0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2db240e](0x2db240e.c) | `FUN_ram_02db240e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db2454](0x2db2454.c) | `FUN_ram_02db2454` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db2476](0x2db2476.c) | `FUN_ram_02db2476` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db24a0](0x2db24a0.c) | `FUN_ram_02db24a0` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2db24c6](0x2db24c6.c) | `FUN_ram_02db24c6` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2db24ee](0x2db24ee.c) | `FUN_ram_02db24ee` | 功能未能确认。 | 待确认 | — |
| [0x2db2502](0x2db2502.c) | `FUN_ram_02db2502` | 功能未能确认；可见将 2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2db2532](0x2db2532.c) | `FUN_ram_02db2532` | 功能未能确认；调用 FUN\_ram\_02d1acd0、FUN\_ram\_02d19f98。 | 待确认 | — |
| [0x2db25b0](0x2db25b0.c) | `FUN_ram_02db25b0` | 功能未能确认。 | 待确认 | — |
| [0x2db25c2](0x2db25c2.c) | `FUN_ram_02db25c2` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2db25dc](0x2db25dc.c) | `FUN_ram_02db25dc` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2db25f6](0x2db25f6.c) | `FUN_ram_02db25f6` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2db2610](0x2db2610.c) | `FUN_ram_02db2610` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2db262a](0x2db262a.c) | `FUN_ram_02db262a` | 功能未能确认；调用 FUN\_ram\_02db240e。 | 待确认 | — |
| [0x2db267a](0x2db267a.c) | `FUN_ram_02db267a` | 功能未能确认；调用 FUN\_ram\_02db240e。 | 待确认 | — |
| [0x2db26ca](0x2db26ca.c) | `FUN_ram_02db26ca` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e4444a。 | 待确认 | — |
| [0x2db271a](0x2db271a.c) | `FUN_ram_02db271a` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db293a](0x2db293a.c) | `FUN_ram_02db293a` | 功能未能确认；可见将 1 写入 iVar7 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2db2b40](0x2db2b40.c) | `FUN_ram_02db2b40` | 功能未能确认；可见将 1 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db2d4e](0x2db2d4e.c) | `FUN_ram_02db2d4e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db2ede](0x2db2ede.c) | `FUN_ram_02db2ede` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db2ff4](0x2db2ff4.c) | `FUN_ram_02db2ff4` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db30da](0x2db30da.c) | `FUN_ram_02db30da` | 功能未能确认；调用 FUN\_ram\_02d19b5a、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db31a4](0x2db31a4.c) | `FUN_ram_02db31a4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x208 处的操作。 | 待确认 | — |
| [0x2db323e](0x2db323e.c) | `FUN_ram_02db323e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db331c](0x2db331c.c) | `FUN_ram_02db331c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2db3408](0x2db3408.c) | `FUN_ram_02db3408` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db3432](0x2db3432.c) | `FUN_ram_02db3432` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d89808。 | 待确认 | — |
| [0x2db3456](0x2db3456.c) | `FUN_ram_02db3456` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db347e](0x2db347e.c) | `FUN_ram_02db347e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d89858。 | 待确认 | — |
| [0x2db349e](0x2db349e.c) | `FUN_ram_02db349e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d9c3de。 | 待确认 | — |
| [0x2db34be](0x2db34be.c) | `FUN_ram_02db34be` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d89212。 | 待确认 | — |
| [0x2db34ea](0x2db34ea.c) | `FUN_ram_02db34ea` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d89226。 | 待确认 | — |
| [0x2db350a](0x2db350a.c) | `FUN_ram_02db350a` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02da3946。 | 待确认 | — |
| [0x2db3560](0x2db3560.c) | `FUN_ram_02db3560` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02da39b6。 | 待确认 | — |
| [0x2db3586](0x2db3586.c) | `FUN_ram_02db3586` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2db35b4](0x2db35b4.c) | `FUN_ram_02db35b4` | 直接返回常量 0xffffffed。 | 已注释 | — |
| [0x2db35c0](0x2db35c0.c) | `FUN_ram_02db35c0` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2db35ee](0x2db35ee.c) | `FUN_ram_02db35ee` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2db361c](0x2db361c.c) | `FUN_ram_02db361c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db3674](0x2db3674.c) | `FUN_ram_02db3674` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db36ac](0x2db36ac.c) | `FUN_ram_02db36ac` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db3744](0x2db3744.c) | `FUN_ram_02db3744` | 功能未能确认；根据 \*piVar1 分派处理分支。 | 待确认 | — |
| [0x2db3870](0x2db3870.c) | `FUN_ram_02db3870` | 功能未能确认；根据 \*piVar1 分派处理分支。 | 待确认 | — |
| [0x2db399c](0x2db399c.c) | `FUN_ram_02db399c` | 功能未能确认；根据 \*piVar1 分派处理分支。 | 待确认 | — |
| [0x2db3abc](0x2db3abc.c) | `FUN_ram_02db3abc` | 直接返回常量 0。 | 已注释 | — |
| [0x2db3ac6](0x2db3ac6.c) | `FUN_ram_02db3ac6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db3afc](0x2db3afc.c) | `FUN_ram_02db3afc` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db3b32](0x2db3b32.c) | `FUN_ram_02db3b32` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x2db3bdc](0x2db3bdc.c) | `FUN_ram_02db3bdc` | 功能未能确认；根据 \*piVar2 分派处理分支。 | 待确认 | — |
| [0x2db3ff0](0x2db3ff0.c) | `FUN_ram_02db3ff0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4064](0x2db4064.c) | `FUN_ram_02db4064` | 功能未能确认；根据 \*puVar1 分派处理分支。 | 待确认 | — |
| [0x2db4150](0x2db4150.c) | `FUN_ram_02db4150` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db41c2](0x2db41c2.c) | `FUN_ram_02db41c2` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db4230](0x2db4230.c) | `FUN_ram_02db4230` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db434a](0x2db434a.c) | `FUN_ram_02db434a` | 直接返回常量 0。 | 已注释 | — |
| [0x2db4354](0x2db4354.c) | `FUN_ram_02db4354` | 直接返回常量 0。 | 已注释 | — |
| [0x2db435e](0x2db435e.c) | `FUN_ram_02db435e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db43ce](0x2db43ce.c) | `FUN_ram_02db43ce` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4480](0x2db4480.c) | `FUN_ram_02db4480` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db4538](0x2db4538.c) | `FUN_ram_02db4538` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x2db4552](0x2db4552.c) | `FUN_ram_02db4552` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db45ce](0x2db45ce.c) | `FUN_ram_02db45ce` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2db4632](0x2db4632.c) | `FUN_ram_02db4632` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db46a6](0x2db46a6.c) | `FUN_ram_02db46a6` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2db4716](0x2db4716.c) | `FUN_ram_02db4716` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db473e](0x2db473e.c) | `FUN_ram_02db473e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db4766](0x2db4766.c) | `FUN_ram_02db4766` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x214 处的操作。 | 待确认 | — |
| [0x2db4822](0x2db4822.c) | `FUN_ram_02db4822` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4896](0x2db4896.c) | `FUN_ram_02db4896` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db48fe](0x2db48fe.c) | `FUN_ram_02db48fe` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db4964](0x2db4964.c) | `FUN_ram_02db4964` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db49ca](0x2db49ca.c) | `FUN_ram_02db49ca` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db4a30](0x2db4a30.c) | `FUN_ram_02db4a30` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2db4ac2](0x2db4ac2.c) | `FUN_ram_02db4ac2` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4b3a](0x2db4b3a.c) | `FUN_ram_02db4b3a` | 功能未能确认；可见将 1 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2db4baa](0x2db4baa.c) | `FUN_ram_02db4baa` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4bf8](0x2db4bf8.c) | `FUN_ram_02db4bf8` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4c4a](0x2db4c4a.c) | `FUN_ram_02db4c4a` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02db9740。 | 待确认 | — |
| [0x2db4ca4](0x2db4ca4.c) | `FUN_ram_02db4ca4` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4cf6](0x2db4cf6.c) | `FUN_ram_02db4cf6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4d5c](0x2db4d5c.c) | `FUN_ram_02db4d5c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4dae](0x2db4dae.c) | `FUN_ram_02db4dae` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4e16](0x2db4e16.c) | `FUN_ram_02db4e16` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4e6e](0x2db4e6e.c) | `FUN_ram_02db4e6e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4ec0](0x2db4ec0.c) | `FUN_ram_02db4ec0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4f0e](0x2db4f0e.c) | `FUN_ram_02db4f0e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4f6c](0x2db4f6c.c) | `FUN_ram_02db4f6c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db4fca](0x2db4fca.c) | `FUN_ram_02db4fca` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5014](0x2db5014.c) | `FUN_ram_02db5014` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02db240e。 | 待确认 | — |
| [0x2db5088](0x2db5088.c) | `FUN_ram_02db5088` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5108](0x2db5108.c) | `FUN_ram_02db5108` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db51da](0x2db51da.c) | `FUN_ram_02db51da` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5240](0x2db5240.c) | `FUN_ram_02db5240` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db529e](0x2db529e.c) | `FUN_ram_02db529e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db530e](0x2db530e.c) | `FUN_ram_02db530e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db536e](0x2db536e.c) | `FUN_ram_02db536e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db53b0](0x2db53b0.c) | `FUN_ram_02db53b0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db53f2](0x2db53f2.c) | `FUN_ram_02db53f2` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5434](0x2db5434.c) | `FUN_ram_02db5434` | 功能未能确认；根据 \*puVar1 分派处理分支。 | 待确认 | — |
| [0x2db54c8](0x2db54c8.c) | `FUN_ram_02db54c8` | 功能未能确认；根据 \*puVar1 分派处理分支。 | 待确认 | — |
| [0x2db555c](0x2db555c.c) | `FUN_ram_02db555c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db55ae](0x2db55ae.c) | `FUN_ram_02db55ae` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db55d6](0x2db55d6.c) | `FUN_ram_02db55d6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db55fe](0x2db55fe.c) | `FUN_ram_02db55fe` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5626](0x2db5626.c) | `FUN_ram_02db5626` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db564e](0x2db564e.c) | `FUN_ram_02db564e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5676](0x2db5676.c) | `FUN_ram_02db5676` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db56c8](0x2db56c8.c) | `FUN_ram_02db56c8` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2db57b8](0x2db57b8.c) | `FUN_ram_02db57b8` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db582c](0x2db582c.c) | `FUN_ram_02db582c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db588a](0x2db588a.c) | `FUN_ram_02db588a` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db58e0](0x2db58e0.c) | `FUN_ram_02db58e0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5944](0x2db5944.c) | `FUN_ram_02db5944` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db59ae](0x2db59ae.c) | `FUN_ram_02db59ae` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5a18](0x2db5a18.c) | `FUN_ram_02db5a18` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5a82](0x2db5a82.c) | `FUN_ram_02db5a82` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5aec](0x2db5aec.c) | `FUN_ram_02db5aec` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5b56](0x2db5b56.c) | `FUN_ram_02db5b56` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5bb0](0x2db5bb0.c) | `FUN_ram_02db5bb0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5bec](0x2db5bec.c) | `FUN_ram_02db5bec` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5c3a](0x2db5c3a.c) | `FUN_ram_02db5c3a` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5c88](0x2db5c88.c) | `FUN_ram_02db5c88` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5cd6](0x2db5cd6.c) | `FUN_ram_02db5cd6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5d2c](0x2db5d2c.c) | `FUN_ram_02db5d2c` | 功能未能确认；可见将 0 写入 piVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2db5daa](0x2db5daa.c) | `FUN_ram_02db5daa` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5e10](0x2db5e10.c) | `FUN_ram_02db5e10` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5e76](0x2db5e76.c) | `FUN_ram_02db5e76` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5eda](0x2db5eda.c) | `FUN_ram_02db5eda` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5f3e](0x2db5f3e.c) | `FUN_ram_02db5f3e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db5fa6](0x2db5fa6.c) | `FUN_ram_02db5fa6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6012](0x2db6012.c) | `FUN_ram_02db6012` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2db60aa](0x2db60aa.c) | `FUN_ram_02db60aa` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6138](0x2db6138.c) | `FUN_ram_02db6138` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db618e](0x2db618e.c) | `FUN_ram_02db618e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db61de](0x2db61de.c) | `FUN_ram_02db61de` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db622e](0x2db622e.c) | `FUN_ram_02db622e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6288](0x2db6288.c) | `FUN_ram_02db6288` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db62ea](0x2db62ea.c) | `FUN_ram_02db62ea` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6346](0x2db6346.c) | `FUN_ram_02db6346` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db63a2](0x2db63a2.c) | `FUN_ram_02db63a2` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db63fe](0x2db63fe.c) | `FUN_ram_02db63fe` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6440](0x2db6440.c) | `FUN_ram_02db6440` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2db644c](0x2db644c.c) | `FUN_ram_02db644c` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2db6458](0x2db6458.c) | `FUN_ram_02db6458` | 功能未能确认；调用 FUN\_ram\_02db240e。 | 待确认 | — |
| [0x2db6474](0x2db6474.c) | `FUN_ram_02db6474` | 功能未能确认；调用 FUN\_ram\_02db240e。 | 待确认 | — |
| [0x2db6490](0x2db6490.c) | `FUN_ram_02db6490` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2db6574](0x2db6574.c) | `FUN_ram_02db6574` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x230 处的操作。 | 待确认 | — |
| [0x2db6642](0x2db6642.c) | `FUN_ram_02db6642` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db66fe](0x2db66fe.c) | `FUN_ram_02db66fe` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db680c](0x2db680c.c) | `FUN_ram_02db680c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db68a6](0x2db68a6.c) | `FUN_ram_02db68a6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6940](0x2db6940.c) | `FUN_ram_02db6940` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db69da](0x2db69da.c) | `FUN_ram_02db69da` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6a74](0x2db6a74.c) | `FUN_ram_02db6a74` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6b0e](0x2db6b0e.c) | `FUN_ram_02db6b0e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6b9e](0x2db6b9e.c) | `FUN_ram_02db6b9e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6c32](0x2db6c32.c) | `FUN_ram_02db6c32` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6c72](0x2db6c72.c) | `FUN_ram_02db6c72` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6cbe](0x2db6cbe.c) | `FUN_ram_02db6cbe` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6d0a](0x2db6d0a.c) | `FUN_ram_02db6d0a` | 功能未能确认；调用 FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db6d80](0x2db6d80.c) | `FUN_ram_02db6d80` | 功能未能确认；调用 FUN\_ram\_02d7f480、FUN\_ram\_02e260fa。 | 待确认 | — |
| [0x2db6dc6](0x2db6dc6.c) | `FUN_ram_02db6dc6` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02dc983a。 | 待确认 | — |
| [0x2db6e58](0x2db6e58.c) | `FUN_ram_02db6e58` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2db6ee2](0x2db6ee2.c) | `FUN_ram_02db6ee2` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0xac 处的操作。 | 待确认 | — |
| [0x2db6f6e](0x2db6f6e.c) | `FUN_ram_02db6f6e` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0xb0 处的操作。 | 待确认 | — |
| [0x2db6ffa](0x2db6ffa.c) | `FUN_ram_02db6ffa` | 功能未能确认；检查 uVar3 与掩码 0xfffffffb 按位与的结果是否为零。 | 待确认 | — |
| [0x2db7086](0x2db7086.c) | `FUN_ram_02db7086` | 功能未能确认；检查 uVar3 与掩码 0xfffffffb 按位与的结果是否为零。 | 待确认 | — |
| [0x2db7112](0x2db7112.c) | `FUN_ram_02db7112` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0xb8 处的操作。 | 待确认 | — |
| [0x2db719c](0x2db719c.c) | `FUN_ram_02db719c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db71f4](0x2db71f4.c) | `FUN_ram_02db71f4` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db7280](0x2db7280.c) | `FUN_ram_02db7280` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db730c](0x2db730c.c) | `FUN_ram_02db730c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db7380](0x2db7380.c) | `FUN_ram_02db7380` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db73c4](0x2db73c4.c) | `FUN_ram_02db73c4` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db73f8](0x2db73f8.c) | `FUN_ram_02db73f8` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db742e](0x2db742e.c) | `FUN_ram_02db742e` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db7470](0x2db7470.c) | `FUN_ram_02db7470` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db74b0](0x2db74b0.c) | `FUN_ram_02db74b0` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db74e8](0x2db74e8.c) | `FUN_ram_02db74e8` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x95c 处的操作。 | 待确认 | — |
| [0x2db785c](0x2db785c.c) | `FUN_ram_02db785c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db789c](0x2db789c.c) | `FUN_ram_02db789c` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db78cc](0x2db78cc.c) | `FUN_ram_02db78cc` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db7910](0x2db7910.c) | `FUN_ram_02db7910` | 功能未能确认；调用 FUN\_ram\_02db240e、FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2db7948](0x2db7948.c) | `FUN_ram_02db7948` | 功能未能确认。 | 待确认 | — |
| [0x2db795a](0x2db795a.c) | `FUN_ram_02db795a` | 功能未能确认。 | 待确认 | — |
| [0x2db7978](0x2db7978.c) | `FUN_ram_02db7978` | 功能未能确认；通过 param\_1 + 0x7dc 处的函数指针间接调用。 | 待确认 | — |
| [0x2db7a08](0x2db7a08.c) | `FUN_ram_02db7a08` | 功能未能确认；可见将 10 写入 param\_1 偏移 0x228 处的操作。 | 待确认 | — |
| [0x2db7bbe](0x2db7bbe.c) | `FUN_ram_02db7bbe` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x2db7bfa](0x2db7bfa.c) | `FUN_ram_02db7bfa` | 功能未能确认；可见将 1 写入 iVar1 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x2db7c60](0x2db7c60.c) | `FUN_ram_02db7c60` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db7c94](0x2db7c94.c) | `FUN_ram_02db7c94` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x830 处的操作。 | 待确认 | — |
| [0x2db7d0c](0x2db7d0c.c) | `FUN_ram_02db7d0c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x830 处的操作。 | 待确认 | — |
| [0x2db7da6](0x2db7da6.c) | `FUN_ram_02db7da6` | 将调用转交给 FUN\_ram\_02dc98ec。 | 已注释 | — |
| [0x2db7db6](0x2db7db6.c) | `FUN_ram_02db7db6` | 功能未能确认；调用 FUN\_ram\_02db24a0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2db7f9e](0x2db7f9e.c) | `FUN_ram_02db7f9e` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2db80e8](0x2db80e8.c) | `FUN_ram_02db80e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x588 处的操作。 | 待确认 | — |
| [0x2db84b0](0x2db84b0.c) | `FUN_ram_02db84b0` | 将调用转交给 FUN\_ram\_02dc98a0。 | 已注释 | — |
| [0x2db84c0](0x2db84c0.c) | `FUN_ram_02db84c0` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x58c 处的操作。 | 待确认 | — |
| [0x2db85e8](0x2db85e8.c) | `FUN_ram_02db85e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x240 处的操作。 | 待确认 | — |
| [0x2db86f8](0x2db86f8.c) | `FUN_ram_02db86f8` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x590) 分派处理分支。 | 待确认 | — |
| [0x2db884c](0x2db884c.c) | `FUN_ram_02db884c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2db8866](0x2db8866.c) | `FUN_ram_02db8866` | 功能未能确认；调用 FUN\_ram\_02d7f378。 | 待确认 | — |
| [0x2db8946](0x2db8946.c) | `FUN_ram_02db8946` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x22c 处的操作。 | 待确认 | — |
| [0x2db8b84](0x2db8b84.c) | `FUN_ram_02db8b84` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x224 处的操作。 | 待确认 | — |
| [0x2db8c22](0x2db8c22.c) | `FUN_ram_02db8c22` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x23c 处的操作。 | 待确认 | — |
| [0x2db8c7a](0x2db8c7a.c) | `FUN_ram_02db8c7a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x23c 处的操作。 | 待确认 | — |
| [0x2db8ca8](0x2db8ca8.c) | `FUN_ram_02db8ca8` | 功能未能确认；可见将 0xfffffffe 写入 param\_1 偏移 0x578 处的操作。 | 待确认 | — |
| [0x2db8ce8](0x2db8ce8.c) | `FUN_ram_02db8ce8` | 功能未能确认；可见将 0 写入 iVar12 偏移 0xbc 处的操作。 | 待确认 | — |
| [0x2db9142](0x2db9142.c) | `FUN_ram_02db9142` | 功能未能确认。 | 待确认 | — |
| [0x2db9166](0x2db9166.c) | `FUN_ram_02db9166` | 功能未能确认。 | 待确认 | — |
| [0x2db9182](0x2db9182.c) | `FUN_ram_02db9182` | 功能未能确认。 | 待确认 | — |
| [0x2db919e](0x2db919e.c) | `FUN_ram_02db919e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db91d6](0x2db91d6.c) | `FUN_ram_02db91d6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x95a 处的操作。 | 待确认 | — |
| [0x2db9248](0x2db9248.c) | `FUN_ram_02db9248` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db9278](0x2db9278.c) | `FUN_ram_02db9278` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db92a6](0x2db92a6.c) | `FUN_ram_02db92a6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db9390](0x2db9390.c) | `FUN_ram_02db9390` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db93b8](0x2db93b8.c) | `FUN_ram_02db93b8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2db93d6](0x2db93d6.c) | `FUN_ram_02db93d6` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x558 处的操作。 | 待确认 | — |
| [0x2db94b4](0x2db94b4.c) | `FUN_ram_02db94b4` | 功能未能确认；检查 uVar4 与掩码 0xfffffffb 按位与的结果是否为零。 | 待确认 | — |
| [0x2db9712](0x2db9712.c) | `FUN_ram_02db9712` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2db9740](0x2db9740.c) | `FUN_ram_02db9740` | 直接返回常量 0xfffffff3。 | 已注释 | — |
| [0x2db974a](0x2db974a.c) | `FUN_ram_02db974a` | 将调用转交给 FUN\_ram\_02db7bbe。 | 已注释 | — |
| [0x2db9758](0x2db9758.c) | `FUN_ram_02db9758` | 将调用转交给 FUN\_ram\_02db7bbe。 | 已注释 | — |
| [0x2db9766](0x2db9766.c) | `FUN_ram_02db9766` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x959 处的操作。 | 待确认 | — |
| [0x2db9832](0x2db9832.c) | `FUN_ram_02db9832` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x214 处的操作。 | 待确认 | — |
| [0x2db9cbc](0x2db9cbc.c) | `FUN_ram_02db9cbc` | 功能未能确认；调用 FUN\_ram\_02db25b0、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2db9d48](0x2db9d48.c) | `FUN_ram_02db9d48` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5c8 处的操作。 | 待确认 | — |
| [0x2db9ed0](0x2db9ed0.c) | `FUN_ram_02db9ed0` | 功能未能确认；检查条件 \*param\_2 &lt; 0x21。 | 待确认 | — |
| [0x2dba152](0x2dba152.c) | `FUN_ram_02dba152` | 功能未能确认；调用 FUN\_ram\_02db9ed0。 | 待确认 | — |
| [0x2dba168](0x2dba168.c) | `FUN_ram_02dba168` | 功能未能确认；调用 FUN\_ram\_02db2476。 | 待确认 | — |
| [0x2dba3c8](0x2dba3c8.c) | `FUN_ram_02dba3c8` | 功能未能确认；调用 FUN\_ram\_02dba168。 | 待确认 | — |
| [0x2dba3de](0x2dba3de.c) | `FUN_ram_02dba3de` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02d80758。 | 待确认 | — |
| [0x2dba426](0x2dba426.c) | `FUN_ram_02dba426` | 功能未能确认；调用 FUN\_ram\_02dba3de。 | 待确认 | — |
| [0x2dba43c](0x2dba43c.c) | `FUN_ram_02dba43c` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2dba58a](0x2dba58a.c) | `FUN_ram_02dba58a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x590 处的操作。 | 待确认 | — |
| [0x2dba5c2](0x2dba5c2.c) | `FUN_ram_02dba5c2` | 功能未能确认；调用 FUN\_ram\_02d7cbbe、FUN\_ram\_02d7caf6。 | 待确认 | — |
| [0x2dba668](0x2dba668.c) | `FUN_ram_02dba668` | 功能未能确认；调用 FUN\_ram\_02dc938a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dba6a8](0x2dba6a8.c) | `FUN_ram_02dba6a8` | 功能未能确认；调用 FUN\_ram\_02d8007e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dba724](0x2dba724.c) | `FUN_ram_02dba724` | 功能未能确认；调用 FUN\_ram\_02db24ee。 | 待确认 | — |
| [0x2dba75c](0x2dba75c.c) | `FUN_ram_02dba75c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2dba772](0x2dba772.c) | `FUN_ram_02dba772` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2dba788](0x2dba788.c) | `FUN_ram_02dba788` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dba7ea](0x2dba7ea.c) | `FUN_ram_02dba7ea` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dba87a](0x2dba87a.c) | `FUN_ram_02dba87a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dba8b2](0x2dba8b2.c) | `FUN_ram_02dba8b2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7d8 处的操作。 | 待确认 | — |
| [0x2dba8ca](0x2dba8ca.c) | `FUN_ram_02dba8ca` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7e0 处的操作。 | 待确认 | — |
| [0x2dba8e2](0x2dba8e2.c) | `FUN_ram_02dba8e2` | 直接返回常量 0。 | 已注释 | — |
| [0x2dba8ec](0x2dba8ec.c) | `FUN_ram_02dba8ec` | 功能未能确认；调用 FUN\_ram\_02e1fb04。 | 待确认 | — |
| [0x2dba910](0x2dba910.c) | `FUN_ram_02dba910` | 功能未能确认；调用 FUN\_ram\_02e1faf2。 | 待确认 | — |
| [0x2dba934](0x2dba934.c) | `FUN_ram_02dba934` | 功能未能确认；调用 FUN\_ram\_02e1fb1e。 | 待确认 | — |
| [0x2dba958](0x2dba958.c) | `FUN_ram_02dba958` | 功能未能确认；根据 \*(undefined1 \*)(iVar2 + 0x2d28b) 分派处理分支。 | 待确认 | — |
| [0x2dbaa74](0x2dbaa74.c) | `FUN_ram_02dbaa74` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dbaabc](0x2dbaabc.c) | `FUN_ram_02dbaabc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dbab06](0x2dbab06.c) | `FUN_ram_02dbab06` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x594 处的操作。 | 待确认 | — |
| [0x2dbab1a](0x2dbab1a.c) | `FUN_ram_02dbab1a` | 功能未能确认；可见将 0x3f 写入 param\_1 偏移 0x82e 处的操作。 | 待确认 | — |
| [0x2dbab7a](0x2dbab7a.c) | `FUN_ram_02dbab7a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x210 处的操作。 | 待确认 | — |
| [0x2dbac60](0x2dbac60.c) | `FUN_ram_02dbac60` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x228 处的操作。 | 待确认 | — |
| [0x2dbacdc](0x2dbacdc.c) | `FUN_ram_02dbacdc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x228 处的操作。 | 待确认 | — |
| [0x2dbad4c](0x2dbad4c.c) | `FUN_ram_02dbad4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x590 处的操作。 | 待确认 | — |
| [0x2dbadc0](0x2dbadc0.c) | `FUN_ram_02dbadc0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x82f 处的操作。 | 待确认 | — |
| [0x2dbadd4](0x2dbadd4.c) | `FUN_ram_02dbadd4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x598 处的操作。 | 待确认 | — |
| [0x2dbadf4](0x2dbadf4.c) | `FUN_ram_02dbadf4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x598 处的操作。 | 待确认 | — |
| [0x2dbae20](0x2dbae20.c) | `FUN_ram_02dbae20` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dbc3ce](0x2dbc3ce.c) | `FUN_ram_02dbc3ce` | 功能未能确认；通过 param\_1\[0x16f\] + 0x40 处的函数指针间接调用。 | 待确认 | — |
| [0x2dbc5fa](0x2dbc5fa.c) | `FUN_ram_02dbc5fa` | 功能未能确认；检查条件 param\_1\[0x8b\] == 1。 | 待确认 | — |
| [0x2dbcdc4](0x2dbcdc4.c) | `FUN_ram_02dbcdc4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x7d4 处的操作。 | 待确认 | — |
| [0x2dbcfe6](0x2dbcfe6.c) | `FUN_ram_02dbcfe6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x568 处的操作。 | 待确认 | — |
| [0x2dbd014](0x2dbd014.c) | `FUN_ram_02dbd014` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x5a4 处的操作。 | 待确认 | — |
| [0x2dbd1fc](0x2dbd1fc.c) | `FUN_ram_02dbd1fc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2dbd302](0x2dbd302.c) | `FUN_ram_02dbd302` | 功能未能确认；调用 FUN\_ram\_02d7f480、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dbd3fc](0x2dbd3fc.c) | `FUN_ram_02dbd3fc` | 功能未能确认；根据 uVar8 分派处理分支。 | 待确认 | — |
| [0x2dbe420](0x2dbe420.c) | `FUN_ram_02dbe420` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dbe458](0x2dbe458.c) | `FUN_ram_02dbe458` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dbe490](0x2dbe490.c) | `FUN_ram_02dbe490` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dbe52c](0x2dbe52c.c) | `FUN_ram_02dbe52c` | 功能未能确认。 | 待确认 | — |
| [0x2dbe576](0x2dbe576.c) | `FUN_ram_02dbe576` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x2dbe59c](0x2dbe59c.c) | `FUN_ram_02dbe59c` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02e46b16。 | 待确认 | — |
| [0x2dbe6da](0x2dbe6da.c) | `FUN_ram_02dbe6da` | 功能未能确认；调用 FUN\_ram\_02da1012、FUN\_ram\_02da103a。 | 待确认 | — |
| [0x2dbe74a](0x2dbe74a.c) | `FUN_ram_02dbe74a` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x4cb0 处的操作。 | 待确认 | — |
| [0x2dbe970](0x2dbe970.c) | `FUN_ram_02dbe970` | 功能未能确认；可见将 1 写入 iVar1 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x2dbe9d8](0x2dbe9d8.c) | `FUN_ram_02dbe9d8` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x2dbead8](0x2dbead8.c) | `FUN_ram_02dbead8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dbeb1e](0x2dbeb1e.c) | `FUN_ram_02dbeb1e` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x4c90 处的操作。 | 待确认 | — |
| [0x2dbeb68](0x2dbeb68.c) | `FUN_ram_02dbeb68` | 功能未能确认；调用 FUN\_ram\_02dbeb1e。 | 待确认 | — |
| [0x2dbeb80](0x2dbeb80.c) | `FUN_ram_02dbeb80` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x4a64 处的操作。 | 待确认 | — |
| [0x2dbebc0](0x2dbebc0.c) | `FUN_ram_02dbebc0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dbe576。 | 待确认 | — |
| [0x2dbec0c](0x2dbec0c.c) | `FUN_ram_02dbec0c` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02dbe576。 | 待确认 | — |
| [0x2dbec62](0x2dbec62.c) | `FUN_ram_02dbec62` | 功能未能确认；可见将 10 写入 iVar10 偏移 0x4ca4 处的操作。 | 待确认 | — |
| [0x2dbf416](0x2dbf416.c) | `FUN_ram_02dbf416` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3e4 处的操作。 | 待确认 | — |
| [0x2dbf4f4](0x2dbf4f4.c) | `FUN_ram_02dbf4f4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4cad 处的操作。 | 待确认 | — |
| [0x2dbf544](0x2dbf544.c) | `FUN_ram_02dbf544` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3e0 处的操作。 | 待确认 | — |
| [0x2dbf7a2](0x2dbf7a2.c) | `FUN_ram_02dbf7a2` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2dbf866](0x2dbf866.c) | `FUN_ram_02dbf866` | 功能未能确认；检查条件 param\_2 != 0x10。 | 待确认 | — |
| [0x2dbf94c](0x2dbf94c.c) | `FUN_ram_02dbf94c` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x4d1 处的操作。 | 待确认 | — |
| [0x2dbfa8a](0x2dbfa8a.c) | `FUN_ram_02dbfa8a` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02d80758。 | 待确认 | — |
| [0x2dbfac6](0x2dbfac6.c) | `FUN_ram_02dbfac6` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x418 处的操作。 | 待确认 | — |
| [0x2dbfaf4](0x2dbfaf4.c) | `FUN_ram_02dbfaf4` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x420 处的操作。 | 待确认 | — |
| [0x2dbfb02](0x2dbfb02.c) | `FUN_ram_02dbfb02` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x480 处的操作。 | 待确认 | — |
| [0x2dbfb14](0x2dbfb14.c) | `FUN_ram_02dbfb14` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x424 处的操作。 | 待确认 | — |
| [0x2dbfb2a](0x2dbfb2a.c) | `FUN_ram_02dbfb2a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x424 处的操作。 | 待确认 | — |
| [0x2dbfbd2](0x2dbfbd2.c) | `FUN_ram_02dbfbd2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x434 处的操作。 | 待确认 | — |
| [0x2dbfc10](0x2dbfc10.c) | `FUN_ram_02dbfc10` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x434 处的操作。 | 待确认 | — |
| [0x2dbfc4e](0x2dbfc4e.c) | `FUN_ram_02dbfc4e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x438 处的操作。 | 待确认 | — |
| [0x2dbfc7a](0x2dbfc7a.c) | `FUN_ram_02dbfc7a` | 功能未能确认；调用 FUN\_ram\_02e46b16、FUN\_ram\_02dbe52c。 | 待确认 | — |
| [0x2dbfcd4](0x2dbfcd4.c) | `FUN_ram_02dbfcd4` | 功能未能确认；调用 FUN\_ram\_02dbfc7a、FUN\_ram\_02e46b34。 | 待确认 | — |
| [0x2dbfd46](0x2dbfd46.c) | `FUN_ram_02dbfd46` | 功能未能确认。 | 待确认 | — |
| [0x2dbfd76](0x2dbfd76.c) | `FUN_ram_02dbfd76` | 功能未能确认；调用 FUN\_ram\_02e46b16。 | 待确认 | — |
| [0x2dbfdae](0x2dbfdae.c) | `FUN_ram_02dbfdae` | 功能未能确认；调用 FUN\_ram\_02e46b16。 | 待确认 | — |
| [0x2dbfdf6](0x2dbfdf6.c) | `FUN_ram_02dbfdf6` | 功能未能确认。 | 待确认 | — |
| [0x2dbfe20](0x2dbfe20.c) | `FUN_ram_02dbfe20` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x4cb0 处的操作。 | 待确认 | — |
| [0x2dbfe5a](0x2dbfe5a.c) | `FUN_ram_02dbfe5a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3a4 处的操作。 | 待确认 | — |
| [0x2dbfe72](0x2dbfe72.c) | `FUN_ram_02dbfe72` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3ac 处的操作。 | 待确认 | — |
| [0x2dbfe8a](0x2dbfe8a.c) | `FUN_ram_02dbfe8a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3b4 处的操作。 | 待确认 | — |
| [0x2dbfea2](0x2dbfea2.c) | `FUN_ram_02dbfea2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3bc 处的操作。 | 待确认 | — |
| [0x2dbfeba](0x2dbfeba.c) | `FUN_ram_02dbfeba` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3c4 处的操作。 | 待确认 | — |
| [0x2dbfed2](0x2dbfed2.c) | `FUN_ram_02dbfed2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x3cc 处的操作。 | 待确认 | — |
| [0x2dbfeea](0x2dbfeea.c) | `FUN_ram_02dbfeea` | 功能未能确认。 | 待确认 | — |
| [0x2dbff08](0x2dbff08.c) | `FUN_ram_02dbff08` | 功能未能确认。 | 待确认 | — |
| [0x2dbff14](0x2dbff14.c) | `FUN_ram_02dbff14` | 功能未能确认；根据 local\_38\[0\] &amp; 0xffff 分派处理分支。 | 待确认 | — |
| [0x2dc0d04](0x2dc0d04.c) | `FUN_ram_02dc0d04` | 功能未能确认；可见将 0x31 写入 iVar1 偏移 0x223 处的操作。 | 待确认 | — |
| [0x2dc0e00](0x2dc0e00.c) | `FUN_ram_02dc0e00` | 功能未能确认；调用 FUN\_ram\_02dc1028、FUN\_ram\_02dc0f6e。 | 待确认 | — |
| [0x2dc0e42](0x2dc0e42.c) | `FUN_ram_02dc0e42` | 功能未能确认；调用 FUN\_ram\_02d1a40c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc0e6a](0x2dc0e6a.c) | `FUN_ram_02dc0e6a` | 功能未能确认；调用 FUN\_ram\_02d1a5dc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc0e8a](0x2dc0e8a.c) | `FUN_ram_02dc0e8a` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6e7e8。 | 待确认 | — |
| [0x2dc0f6e](0x2dc0f6e.c) | `FUN_ram_02dc0f6e` | 功能未能确认；可见将 0 写入 puVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2dc1028](0x2dc1028.c) | `FUN_ram_02dc1028` | 功能未能确认；可见将 param\_2 写入 iVar13 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2dc133e](0x2dc133e.c) | `FUN_ram_02dc133e` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ec88。 | 待确认 | — |
| [0x2dc1446](0x2dc1446.c) | `FUN_ram_02dc1446` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6ed7c。 | 待确认 | — |
| [0x2dc14c2](0x2dc14c2.c) | `FUN_ram_02dc14c2` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2dc14fe](0x2dc14fe.c) | `FUN_ram_02dc14fe` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x2dc1524](0x2dc1524.c) | `FUN_ram_02dc1524` | 功能未能确认。 | 待确认 | — |
| [0x2dc1550](0x2dc1550.c) | `FUN_ram_02dc1550` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2cc 处的操作。 | 待确认 | — |
| [0x2dc1578](0x2dc1578.c) | `FUN_ram_02dc1578` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dc15c0](0x2dc15c0.c) | `FUN_ram_02dc15c0` | 功能未能确认；可见将 0xac44 写入 param\_2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2dc1620](0x2dc1620.c) | `FUN_ram_02dc1620` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24c 处的操作。 | 待确认 | — |
| [0x2dc163a](0x2dc163a.c) | `FUN_ram_02dc163a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x288 处的操作。 | 待确认 | — |
| [0x2dc177a](0x2dc177a.c) | `FUN_ram_02dc177a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x250 处的操作。 | 待确认 | — |
| [0x2dc17c0](0x2dc17c0.c) | `FUN_ram_02dc17c0` | 功能未能确认；根据 local\_50\[0\] &amp; 0xffff 分派处理分支。 | 待确认 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2dc1fc0](0x2dc1fc0.c) | `FUN_ram_02dc1fc0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x288 处的操作。 | 待确认 | — |
| [0x2dc2118](0x2dc2118.c) | `FUN_ram_02dc2118` | 将调用转交给 FUN\_ram\_02dc177a，不传入参数。 | 已注释 | — |
| [0x2dc2124](0x2dc2124.c) | `FUN_ram_02dc2124` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x288 处的操作。 | 待确认 | — |
| [0x2dc2344](0x2dc2344.c) | `FUN_ram_02dc2344` | 将调用转交给 FUN\_ram\_02dc177a，不传入参数。 | 已注释 | — |
| [0x2dc2350](0x2dc2350.c) | `FUN_ram_02dc2350` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2b0 处的操作。 | 待确认 | — |
| [0x2dc23fe](0x2dc23fe.c) | `FUN_ram_02dc23fe` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2dc246a](0x2dc246a.c) | `FUN_ram_02dc246a` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02d80758。 | 待确认 | — |
| [0x2dc24b6](0x2dc24b6.c) | `FUN_ram_02dc24b6` | 功能未能确认；调用 FUN\_ram\_02dc1524。 | 待确认 | — |
| [0x2dc251e](0x2dc251e.c) | `FUN_ram_02dc251e` | 功能未能确认；调用 FUN\_ram\_02dc1524。 | 待确认 | — |
| [0x2dc2592](0x2dc2592.c) | `FUN_ram_02dc2592` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x288 处的操作。 | 待确认 | — |
| [0x2dc26da](0x2dc26da.c) | `FUN_ram_02dc26da` | 将调用转交给 FUN\_ram\_02dc177a，不传入参数。 | 已注释 | — |
| [0x2dc26e6](0x2dc26e6.c) | `FUN_ram_02dc26e6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x288 处的操作。 | 待确认 | — |
| [0x2dc283a](0x2dc283a.c) | `FUN_ram_02dc283a` | 将调用转交给 FUN\_ram\_02dc177a，不传入参数。 | 已注释 | — |
| [0x2dc2846](0x2dc2846.c) | `FUN_ram_02dc2846` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x228 处的操作。 | 待确认 | — |
| [0x2dc285e](0x2dc285e.c) | `FUN_ram_02dc285e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x230 处的操作。 | 待确认 | — |
| [0x2dc2876](0x2dc2876.c) | `FUN_ram_02dc2876` | 功能未能确认；调用 FUN\_ram\_02d895fe。 | 待确认 | — |
| [0x2dc28a2](0x2dc28a2.c) | `FUN_ram_02dc28a2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x254 处的操作。 | 待确认 | — |
| [0x2dc29b6](0x2dc29b6.c) | `FUN_ram_02dc29b6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc2a40](0x2dc2a40.c) | `FUN_ram_02dc2a40` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x2dc2a66](0x2dc2a66.c) | `FUN_ram_02dc2a66` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2fc 处的操作。 | 待确认 | — |
| [0x2dc2b74](0x2dc2b74.c) | `FUN_ram_02dc2b74` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2e9 处的操作。 | 待确认 | — |
| [0x2dc2b9a](0x2dc2b9a.c) | `FUN_ram_02dc2b9a` | 功能未能确认。 | 待确认 | — |
| [0x2dc2baa](0x2dc2baa.c) | `FUN_ram_02dc2baa` | 直接返回常量 0。 | 已注释 | — |
| [0x2dc2bb4](0x2dc2bb4.c) | `FUN_ram_02dc2bb4` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2dc2bd6](0x2dc2bd6.c) | `FUN_ram_02dc2bd6` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2dc2bf2](0x2dc2bf2.c) | `FUN_ram_02dc2bf2` | 功能未能确认。 | 待确认 | — |
| [0x2dc2c04](0x2dc2c04.c) | `FUN_ram_02dc2c04` | 功能未能确认。 | 待确认 | — |
| [0x2dc2c30](0x2dc2c30.c) | `FUN_ram_02dc2c30` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x264 处的操作。 | 待确认 | — |
| [0x2dc2c56](0x2dc2c56.c) | `FUN_ram_02dc2c56` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d7d11a。 | 待确认 | — |
| [0x2dc2c86](0x2dc2c86.c) | `FUN_ram_02dc2c86` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x300 处的操作。 | 待确认 | — |
| [0x2dc2d94](0x2dc2d94.c) | `FUN_ram_02dc2d94` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2dc2e60](0x2dc2e60.c) | `FUN_ram_02dc2e60` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x300 处的操作。 | 待确认 | — |
| [0x2dc2f18](0x2dc2f18.c) | `FUN_ram_02dc2f18` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2e6 处的操作。 | 待确认 | — |
| [0x2dc322e](0x2dc322e.c) | `FUN_ram_02dc322e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc326c](0x2dc326c.c) | `FUN_ram_02dc326c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x224 处的操作。 | 待确认 | — |
| [0x2dc32bc](0x2dc32bc.c) | `FUN_ram_02dc32bc` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2dc335c](0x2dc335c.c) | `FUN_ram_02dc335c` | 功能未能确认；根据 uVar24 分派处理分支。 | 待确认 | — |
| [0x2dc4544](0x2dc4544.c) | `FUN_ram_02dc4544` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2e8 处的操作。 | 待确认 | — |
| [0x2dc4566](0x2dc4566.c) | `FUN_ram_02dc4566` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x218 处的操作。 | 待确认 | — |
| [0x2dc4866](0x2dc4866.c) | `FUN_ram_02dc4866` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x230 处的操作。 | 待确认 | — |
| [0x2dc487e](0x2dc487e.c) | `FUN_ram_02dc487e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x238 处的操作。 | 待确认 | — |
| [0x2dc4896](0x2dc4896.c) | `FUN_ram_02dc4896` | 功能未能确认；调用 FUN\_ram\_02dc2c04。 | 待确认 | — |
| [0x2dc48f8](0x2dc48f8.c) | `FUN_ram_02dc48f8` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02d80464。 | 待确认 | — |
| [0x2dc4936](0x2dc4936.c) | `FUN_ram_02dc4936` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2dc497c](0x2dc497c.c) | `FUN_ram_02dc497c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc4992](0x2dc4992.c) | `FUN_ram_02dc4992` | 功能未能确认。 | 待确认 | — |
| [0x2dc49b8](0x2dc49b8.c) | `FUN_ram_02dc49b8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x240 处的操作。 | 待确认 | — |
| [0x2dc49d0](0x2dc49d0.c) | `FUN_ram_02dc49d0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc4a5a](0x2dc4a5a.c) | `FUN_ram_02dc4a5a` | 功能未能确认。 | 待确认 | — |
| [0x2dc4a80](0x2dc4a80.c) | `FUN_ram_02dc4a80` | 功能未能确认；调用 FUN\_ram\_02d7f4dc。 | 待确认 | — |
| [0x2dc4aa2](0x2dc4aa2.c) | `FUN_ram_02dc4aa2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc4b0c](0x2dc4b0c.c) | `FUN_ram_02dc4b0c` | 功能未能确认。 | 待确认 | — |
| [0x2dc4b18](0x2dc4b18.c) | `FUN_ram_02dc4b18` | 功能未能确认。 | 待确认 | — |
| [0x2dc4b34](0x2dc4b34.c) | `FUN_ram_02dc4b34` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc4b8e](0x2dc4b8e.c) | `FUN_ram_02dc4b8e` | 功能未能确认。 | 待确认 | — |
| [0x2dc4bc2](0x2dc4bc2.c) | `FUN_ram_02dc4bc2` | 功能未能确认。 | 待确认 | — |
| [0x2dc4bf4](0x2dc4bf4.c) | `FUN_ram_02dc4bf4` | 功能未能确认；调用 FUN\_ram\_02dc4b8e。 | 待确认 | — |
| [0x2dc4c22](0x2dc4c22.c) | `FUN_ram_02dc4c22` | 功能未能确认；调用 FUN\_ram\_02dc4b8e。 | 待确认 | — |
| [0x2dc4c3e](0x2dc4c3e.c) | `FUN_ram_02dc4c3e` | 功能未能确认；调用 FUN\_ram\_02dc4b34、FUN\_ram\_02dc4b18。 | 待确认 | — |
| [0x2dc4c9e](0x2dc4c9e.c) | `FUN_ram_02dc4c9e` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x2dc4e74](0x2dc4e74.c) | `FUN_ram_02dc4e74` | 功能未能确认；调用 FUN\_ram\_02dc4b34、FUN\_ram\_02dc4b18。 | 待确认 | — |
| [0x2dc4e9a](0x2dc4e9a.c) | `FUN_ram_02dc4e9a` | 功能未能确认；可见返回表达式 unaff\_gp + 0x1d64c。 | 待确认 | — |
| [0x2dc4f00](0x2dc4f00.c) | `FUN_ram_02dc4f00` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2dc4f30](0x2dc4f30.c) | `FUN_ram_02dc4f30` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2dc4f3e](0x2dc4f3e.c) | `FUN_ram_02dc4f3e` | 功能未能确认；调用 FUN\_ram\_02d1acd0、FUN\_ram\_02dc4f00。 | 待确认 | — |
| [0x2dc4f70](0x2dc4f70.c) | `FUN_ram_02dc4f70` | 功能未能确认；调用 FUN\_ram\_02d1ad52、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dc4f94](0x2dc4f94.c) | `FUN_ram_02dc4f94` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc4fca](0x2dc4fca.c) | `FUN_ram_02dc4fca` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc4ff2](0x2dc4ff2.c) | `FUN_ram_02dc4ff2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc5026](0x2dc5026.c) | `FUN_ram_02dc5026` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc5046](0x2dc5046.c) | `FUN_ram_02dc5046` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc507e](0x2dc507e.c) | `FUN_ram_02dc507e` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x2dc50c6](0x2dc50c6.c) | `FUN_ram_02dc50c6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc5106](0x2dc5106.c) | `FUN_ram_02dc5106` | 功能未能确认；可见返回表达式 iVar2 + iVar1。 | 待确认 | — |
| [0x2dc5132](0x2dc5132.c) | `FUN_ram_02dc5132` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2dc5144](0x2dc5144.c) | `FUN_ram_02dc5144` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2dc517e](0x2dc517e.c) | `FUN_ram_02dc517e` | 功能未能确认；调用 FUN\_ram\_02d1ad52。 | 待确认 | — |
| [0x2dc519c](0x2dc519c.c) | `FUN_ram_02dc519c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1a954。 | 待确认 | — |
| [0x2dc51f8](0x2dc51f8.c) | `FUN_ram_02dc51f8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc5276](0x2dc5276.c) | `FUN_ram_02dc5276` | 功能未能确认；通过 param\_1 + 0x24 处的函数指针间接调用。 | 待确认 | — |
| [0x2dc529c](0x2dc529c.c) | `FUN_ram_02dc529c` | 功能未能确认；调用 FUN\_ram\_02dc5276。 | 待确认 | — |
| [0x2dc52e0](0x2dc52e0.c) | `FUN_ram_02dc52e0` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x2dc53c0](0x2dc53c0.c) | `FUN_ram_02dc53c0` | 功能未能确认；调用 FUN\_ram\_02d828d6、FUN\_ram\_02dc52e0。 | 待确认 | — |
| [0x2dc53ee](0x2dc53ee.c) | `FUN_ram_02dc53ee` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2dc552a](0x2dc552a.c) | `FUN_ram_02dc552a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2e8 处的操作。 | 待确认 | — |
| [0x2dc55f8](0x2dc55f8.c) | `FUN_ram_02dc55f8` | 功能未能确认；调用 FUN\_ram\_02d7cbbe、FUN\_ram\_02d7caf6。 | 待确认 | — |
| [0x2dc562e](0x2dc562e.c) | `FUN_ram_02dc562e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2d8 处的操作。 | 待确认 | — |
| [0x2dc5812](0x2dc5812.c) | `FUN_ram_02dc5812` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2dc5ea4](0x2dc5ea4.c) | `FUN_ram_02dc5ea4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x344 处的操作。 | 待确认 | — |
| [0x2dc5ff4](0x2dc5ff4.c) | `FUN_ram_02dc5ff4` | 功能未能确认。 | 待确认 | — |
| [0x2dc6014](0x2dc6014.c) | `FUN_ram_02dc6014` | 功能未能确认。 | 待确认 | — |
| [0x2dc6048](0x2dc6048.c) | `FUN_ram_02dc6048` | 功能未能确认。 | 待确认 | — |
| [0x2dc6070](0x2dc6070.c) | `FUN_ram_02dc6070` | 功能未能确认；调用 FUN\_ram\_02d7d11a、FUN\_ram\_02dc5ff4。 | 待确认 | — |
| [0x2dc609c](0x2dc609c.c) | `FUN_ram_02dc609c` | 功能未能确认；检查条件 param\_2 &lt; 0x41。 | 待确认 | — |
| [0x2dc60f8](0x2dc60f8.c) | `FUN_ram_02dc60f8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2e8 处的操作。 | 待确认 | — |
| [0x2dc6170](0x2dc6170.c) | `FUN_ram_02dc6170` | 功能未能确认；调用 FUN\_ram\_02db2476、FUN\_ram\_02d80758。 | 待确认 | — |
| [0x2dc61ac](0x2dc61ac.c) | `FUN_ram_02dc61ac` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc623e](0x2dc623e.c) | `FUN_ram_02dc623e` | 功能未能确认；调用 FUN\_ram\_02dc61ac。 | 待确认 | — |
| [0x2dc6296](0x2dc6296.c) | `FUN_ram_02dc6296` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x2fc 处的操作。 | 待确认 | — |
| [0x2dc62ae](0x2dc62ae.c) | `FUN_ram_02dc62ae` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x304 处的操作。 | 待确认 | — |
| [0x2dc62c6](0x2dc62c6.c) | `FUN_ram_02dc62c6` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30c 处的操作。 | 待确认 | — |
| [0x2dc62de](0x2dc62de.c) | `FUN_ram_02dc62de` | 功能未能确认。 | 待确认 | — |
| [0x2dc6316](0x2dc6316.c) | `FUN_ram_02dc6316` | 功能未能确认。 | 待确认 | — |
| [0x2dc633a](0x2dc633a.c) | `FUN_ram_02dc633a` | 将调用转交给 FUN\_ram\_02dc62de，不传入参数。 | 已注释 | — |
| [0x2dc6346](0x2dc6346.c) | `FUN_ram_02dc6346` | 返回表达式 \*(int \*)(param\_1 + 0x30) - \*(int \*)(param\_1 + 0x2c) 的值。 | 已注释 | — |
| [0x2dc6358](0x2dc6358.c) | `FUN_ram_02dc6358` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2dc63fc](0x2dc63fc.c) | `FUN_ram_02dc63fc` | 功能未能确认；调用 FUN\_ram\_02d1bb36、FUN\_ram\_02dc6358。 | 待确认 | — |
| [0x2dc64a4](0x2dc64a4.c) | `FUN_ram_02dc64a4` | 功能未能确认；调用 FUN\_ram\_02dc64da。 | 待确认 | — |
| [0x2dc64da](0x2dc64da.c) | `FUN_ram_02dc64da` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x80 处的操作。 | 待确认 | — |
| [0x2dc67c8](0x2dc67c8.c) | `FUN_ram_02dc67c8` | 功能未能确认；可见将 param\_2 写入 iVar4 偏移 0x72 处的操作。 | 待确认 | — |
| [0x2dc6838](0x2dc6838.c) | `FUN_ram_02dc6838` | 功能未能确认；检查 uVar11 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2dc6a62](0x2dc6a62.c) | `FUN_ram_02dc6a62` | 功能未能确认；检查 uVar10 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2dc6ba6](0x2dc6ba6.c) | `FUN_ram_02dc6ba6` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02dc7bd0。 | 待确认 | — |
| [0x2dc6c72](0x2dc6c72.c) | `FUN_ram_02dc6c72` | 功能未能确认；调用 FUN\_ram\_02dc919e。 | 待确认 | — |
| [0x2dc6cb0](0x2dc6cb0.c) | `FUN_ram_02dc6cb0` | 功能未能确认；调用 FUN\_ram\_02dc91aa。 | 待确认 | — |
| [0x2dc6ccc](0x2dc6ccc.c) | `FUN_ram_02dc6ccc` | 将调用转交给 FUN\_ram\_02dc6838，不传入参数。 | 已注释 | — |
| [0x2dc6cd8](0x2dc6cd8.c) | `FUN_ram_02dc6cd8` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d1a142。 | 待确认 | — |
| [0x2dc6d98](0x2dc6d98.c) | `FUN_ram_02dc6d98` | 将调用转交给 FUN\_ram\_02dc91e6，不传入参数。 | 已注释 | — |
| [0x2dc6da4](0x2dc6da4.c) | `FUN_ram_02dc6da4` | 功能未能确认。 | 待确认 | — |
| [0x2dc6e44](0x2dc6e44.c) | `FUN_ram_02dc6e44` | 功能未能确认；调用 FUN\_ram\_02dc7bd0、FUN\_ram\_02dc91b6。 | 待确认 | — |
| [0x2dc6f94](0x2dc6f94.c) | `FUN_ram_02dc6f94` | 功能未能确认。 | 待确认 | — |
| [0x2dc6fca](0x2dc6fca.c) | `FUN_ram_02dc6fca` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02dc7bd0。 | 待确认 | — |
| [0x2dc700c](0x2dc700c.c) | `FUN_ram_02dc700c` | 功能未能确认；调用 FUN\_ram\_02dc6ba6、FUN\_ram\_02da39a8。 | 待确认 | — |
| [0x2dc704a](0x2dc704a.c) | `FUN_ram_02dc704a` | 功能未能确认。 | 待确认 | — |
| [0x2dc7058](0x2dc7058.c) | `FUN_ram_02dc7058` | 功能未能确认；调用 FUN\_ram\_02e393a2。 | 待确认 | — |
| [0x2dc7078](0x2dc7078.c) | `FUN_ram_02dc7078` | 功能未能确认；可见将 0xffff 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2dc70dc](0x2dc70dc.c) | `FUN_ram_02dc70dc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc710a](0x2dc710a.c) | `FUN_ram_02dc710a` | 功能未能确认；调用 FUN\_ram\_02e394f4、FUN\_ram\_02e393a2。 | 待确认 | — |
| [0x2dc713e](0x2dc713e.c) | `FUN_ram_02dc713e` | 功能未能确认；调用 FUN\_ram\_02e38f94。 | 待确认 | — |
| [0x2dc7170](0x2dc7170.c) | `FUN_ram_02dc7170` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc728a](0x2dc728a.c) | `FUN_ram_02dc728a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dc731e](0x2dc731e.c) | `FUN_ram_02dc731e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x7d 处的操作。 | 待确认 | — |
| [0x2dc7414](0x2dc7414.c) | `FUN_ram_02dc7414` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2dc7470](0x2dc7470.c) | `FUN_ram_02dc7470` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc74a8](0x2dc74a8.c) | `FUN_ram_02dc74a8` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02dc7470。 | 待确认 | — |
| [0x2dc74c0](0x2dc74c0.c) | `FUN_ram_02dc74c0` | 功能未能确认；调用 FUN\_ram\_02dc6ccc、FUN\_ram\_02e393e4。 | 待确认 | — |
| [0x2dc74f8](0x2dc74f8.c) | `FUN_ram_02dc74f8` | 功能未能确认；调用 FUN\_ram\_02e393e4。 | 待确认 | — |
| [0x2dc752a](0x2dc752a.c) | `FUN_ram_02dc752a` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xb0 处的操作。 | 待确认 | — |
| [0x2dc78dc](0x2dc78dc.c) | `FUN_ram_02dc78dc` | 功能未能确认。 | 待确认 | — |
| [0x2dc78f8](0x2dc78f8.c) | `FUN_ram_02dc78f8` | 功能未能确认；调用 FUN\_ram\_02dc7414。 | 待确认 | — |
| [0x2dc790c](0x2dc790c.c) | `FUN_ram_02dc790c` | 功能未能确认；调用 FUN\_ram\_02dc78f8。 | 待确认 | — |
| [0x2dc7938](0x2dc7938.c) | `FUN_ram_02dc7938` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d73fc0。 | 待确认 | — |
| [0x2dc7a50](0x2dc7a50.c) | `FUN_ram_02dc7a50` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2dc7bd0](0x2dc7bd0.c) | `FUN_ram_02dc7bd0` | 功能未能确认。 | 待确认 | — |
| [0x2dc7bdc](0x2dc7bdc.c) | `FUN_ram_02dc7bdc` | 功能未能确认；调用 FUN\_ram\_02e393e4、FUN\_ram\_02dc6cd8。 | 待确认 | — |
| [0x2dc7cd6](0x2dc7cd6.c) | `FUN_ram_02dc7cd6` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2dc7d4e](0x2dc7d4e.c) | `FUN_ram_02dc7d4e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc7dcc](0x2dc7dcc.c) | `FUN_ram_02dc7dcc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dc7f8e](0x2dc7f8e.c) | `FUN_ram_02dc7f8e` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x2dc80aa](0x2dc80aa.c) | `FUN_ram_02dc80aa` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2dc8208](0x2dc8208.c) | `FUN_ram_02dc8208` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2dc8294](0x2dc8294.c) | `FUN_ram_02dc8294` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2dc8418](0x2dc8418.c) | `FUN_ram_02dc8418` | 功能未能确认；调用 FUN\_ram\_02dc80aa、FUN\_ram\_02da39a8。 | 待确认 | — |
| [0x2dc8466](0x2dc8466.c) | `FUN_ram_02dc8466` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x2a 处的操作。 | 待确认 | — |
| [0x2dc9000](0x2dc9000.c) | `FUN_ram_02dc9000` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2dc9014](0x2dc9014.c) | `FUN_ram_02dc9014` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02db6d80。 | 待确认 | — |
| [0x2dc9060](0x2dc9060.c) | `FUN_ram_02dc9060` | 功能未能确认。 | 待确认 | — |
| [0x2dc906c](0x2dc906c.c) | `FUN_ram_02dc906c` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc90c6](0x2dc90c6.c) | `FUN_ram_02dc90c6` | 功能未能确认；调用 FUN\_ram\_02d1a954、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dc90fc](0x2dc90fc.c) | `FUN_ram_02dc90fc` | 功能未能确认；调用 FUN\_ram\_02dc906c。 | 待确认 | — |
| [0x2dc915e](0x2dc915e.c) | `FUN_ram_02dc915e` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2dc9176](0x2dc9176.c) | `FUN_ram_02dc9176` | 功能未能确认。 | 待确认 | — |
| [0x2dc9182](0x2dc9182.c) | `FUN_ram_02dc9182` | 功能未能确认；调用 FUN\_ram\_02e393e4。 | 待确认 | — |
| [0x2dc919e](0x2dc919e.c) | `FUN_ram_02dc919e` | 将调用转交给 FUN\_ram\_02dc752a，不传入参数。 | 已注释 | — |
| [0x2dc91aa](0x2dc91aa.c) | `FUN_ram_02dc91aa` | 将调用转交给 FUN\_ram\_02dc7938，不传入参数。 | 已注释 | — |
| [0x2dc91b6](0x2dc91b6.c) | `FUN_ram_02dc91b6` | 将调用转交给 FUN\_ram\_02dc713e，不传入参数。 | 已注释 | — |
| [0x2dc91c2](0x2dc91c2.c) | `FUN_ram_02dc91c2` | 将调用转交给 FUN\_ram\_02dc7170，不传入参数。 | 已注释 | — |
| [0x2dc91ce](0x2dc91ce.c) | `FUN_ram_02dc91ce` | 将调用转交给 FUN\_ram\_02dc728a，不传入参数。 | 已注释 | — |
| [0x2dc91da](0x2dc91da.c) | `FUN_ram_02dc91da` | 将调用转交给 FUN\_ram\_02dc7414，不传入参数。 | 已注释 | — |
| [0x2dc91e6](0x2dc91e6.c) | `FUN_ram_02dc91e6` | 将调用转交给 FUN\_ram\_02dc7470，不传入参数。 | 已注释 | — |
| [0x2dc91f2](0x2dc91f2.c) | `FUN_ram_02dc91f2` | 将调用转交给 FUN\_ram\_02dc74c0，不传入参数。 | 已注释 | — |
| [0x2dc91fe](0x2dc91fe.c) | `FUN_ram_02dc91fe` | 将调用转交给 FUN\_ram\_02dc74f8，不传入参数。 | 已注释 | — |
| [0x2dc920a](0x2dc920a.c) | `FUN_ram_02dc920a` | 将调用转交给 FUN\_ram\_02dc78dc，不传入参数。 | 已注释 | — |
| [0x2dc9216](0x2dc9216.c) | `FUN_ram_02dc9216` | 将调用转交给 FUN\_ram\_02dc790c，不传入参数。 | 已注释 | — |
| [0x2dc9222](0x2dc9222.c) | `FUN_ram_02dc9222` | 将调用转交给 FUN\_ram\_02dc7a50，不传入参数。 | 已注释 | — |
| [0x2dc922e](0x2dc922e.c) | `FUN_ram_02dc922e` | 将调用转交给 FUN\_ram\_02dc7bdc，不传入参数。 | 已注释 | — |
| [0x2dc923a](0x2dc923a.c) | `FUN_ram_02dc923a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc929a](0x2dc929a.c) | `FUN_ram_02dc929a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc92d2](0x2dc92d2.c) | `FUN_ram_02dc92d2` | 功能未能确认；可见将 3 写入 iVar2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2dc9352](0x2dc9352.c) | `FUN_ram_02dc9352` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc938a](0x2dc938a.c) | `FUN_ram_02dc938a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc93c6](0x2dc93c6.c) | `FUN_ram_02dc93c6` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc93fe](0x2dc93fe.c) | `FUN_ram_02dc93fe` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc943e](0x2dc943e.c) | `FUN_ram_02dc943e` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc947e](0x2dc947e.c) | `FUN_ram_02dc947e` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc94be](0x2dc94be.c) | `FUN_ram_02dc94be` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc94fe](0x2dc94fe.c) | `FUN_ram_02dc94fe` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc953e](0x2dc953e.c) | `FUN_ram_02dc953e` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc9584](0x2dc9584.c) | `FUN_ram_02dc9584` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02dc94be。 | 待确认 | — |
| [0x2dc95ee](0x2dc95ee.c) | `FUN_ram_02dc95ee` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc962a](0x2dc962a.c) | `FUN_ram_02dc962a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc966c](0x2dc966c.c) | `FUN_ram_02dc966c` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc96a6](0x2dc96a6.c) | `FUN_ram_02dc96a6` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc96e0](0x2dc96e0.c) | `FUN_ram_02dc96e0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc971a](0x2dc971a.c) | `FUN_ram_02dc971a` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc9760](0x2dc9760.c) | `FUN_ram_02dc9760` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc97a2](0x2dc97a2.c) | `FUN_ram_02dc97a2` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc97fa](0x2dc97fa.c) | `FUN_ram_02dc97fa` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc983a](0x2dc983a.c) | `FUN_ram_02dc983a` | 功能未能确认；可见将 1 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2dc98a0](0x2dc98a0.c) | `FUN_ram_02dc98a0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc98ec](0x2dc98ec.c) | `FUN_ram_02dc98ec` | 功能未能确认；检查条件 param\_3 &lt; 1。 | 待确认 | — |
| [0x2dc9998](0x2dc9998.c) | `FUN_ram_02dc9998` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc99ce](0x2dc99ce.c) | `FUN_ram_02dc99ce` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d24fc2。 | 待确认 | — |
| [0x2dc9a12](0x2dc9a12.c) | `FUN_ram_02dc9a12` | 功能未能确认。 | 待确认 | — |
| [0x2dc9a9e](0x2dc9a9e.c) | `FUN_ram_02dc9a9e` | 功能未能确认；调用 FUN\_ram\_02dce8bc、FUN\_ram\_02e26252。 | 待确认 | — |
| [0x2dc9b0c](0x2dc9b0c.c) | `FUN_ram_02dc9b0c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc9a9e。 | 待确认 | — |
| [0x2dc9c54](0x2dc9c54.c) | `FUN_ram_02dc9c54` | 功能未能确认。 | 待确认 | — |
| [0x2dc9c72](0x2dc9c72.c) | `FUN_ram_02dc9c72` | 功能未能确认。 | 待确认 | — |
| [0x2dc9c90](0x2dc9c90.c) | `FUN_ram_02dc9c90` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x2dc9d54](0x2dc9d54.c) | `FUN_ram_02dc9d54` | 功能未能确认；调用 FUN\_ram\_02da4146。 | 待确认 | — |
| [0x2dc9ddc](0x2dc9ddc.c) | `FUN_ram_02dc9ddc` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x6fa 处的操作。 | 待确认 | — |
| [0x2dc9eb6](0x2dc9eb6.c) | `FUN_ram_02dc9eb6` | 功能未能确认。 | 待确认 | — |
| [0x2dc9ecc](0x2dc9ecc.c) | `FUN_ram_02dc9ecc` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x48e 处的操作。 | 待确认 | — |
| [0x2dc9fd6](0x2dc9fd6.c) | `FUN_ram_02dc9fd6` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xa5380 处的操作。 | 待确认 | — |
| [0x2dca4ba](0x2dca4ba.c) | `FUN_ram_02dca4ba` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x48f 处的操作。 | 待确认 | — |
| [0x2dca4ec](0x2dca4ec.c) | `FUN_ram_02dca4ec` | 功能未能确认；调用 FUN\_ram\_02dccf2c、FUN\_ram\_02d9ba7a。 | 待确认 | — |
| [0x2dca52a](0x2dca52a.c) | `FUN_ram_02dca52a` | 返回表达式 &amp;DAT\_ram\_02ea2ff4 的值。 | 已注释 | — |
| [0x2dca53a](0x2dca53a.c) | `FUN_ram_02dca53a` | 功能未能确认。 | 待确认 | — |
| [0x2dca546](0x2dca546.c) | `FUN_ram_02dca546` | 功能未能确认。 | 待确认 | — |
| [0x2dca554](0x2dca554.c) | `FUN_ram_02dca554` | 功能未能确认；根据 param\_1\[6\] 分派处理分支。 | 待确认 | — |
| [0x2dcb368](0x2dcb368.c) | `FUN_ram_02dcb368` | 功能未能确认；可见将 0 写入 iVar13 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcb9cc](0x2dcb9cc.c) | `FUN_ram_02dcb9cc` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2dcba0a](0x2dcba0a.c) | `FUN_ram_02dcba0a` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2dcba48](0x2dcba48.c) | `FUN_ram_02dcba48` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2dcba88](0x2dcba88.c) | `FUN_ram_02dcba88` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2dcbb6c](0x2dcbb6c.c) | `FUN_ram_02dcbb6c` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x6d8 处的操作。 | 待确认 | — |
| [0x2dcbc0e](0x2dcbc0e.c) | `FUN_ram_02dcbc0e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc9c90。 | 待确认 | — |
| [0x2dcbe9e](0x2dcbe9e.c) | `FUN_ram_02dcbe9e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcbef2](0x2dcbef2.c) | `FUN_ram_02dcbef2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x2dcc15e](0x2dcc15e.c) | `FUN_ram_02dcc15e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dc9a12。 | 待确认 | — |
| [0x2dcc1b8](0x2dcc1b8.c) | `FUN_ram_02dcc1b8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcc218](0x2dcc218.c) | `FUN_ram_02dcc218` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x160 处的操作。 | 待确认 | — |
| [0x2dcc226](0x2dcc226.c) | `FUN_ram_02dcc226` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x7a8 处的操作。 | 待确认 | — |
| [0x2dcc30a](0x2dcc30a.c) | `FUN_ram_02dcc30a` | 功能未能确认；调用 FUN\_ram\_02dcd0c0、FUN\_ram\_02d9bace。 | 待确认 | — |
| [0x2dcc31e](0x2dcc31e.c) | `FUN_ram_02dcc31e` | 功能未能确认。 | 待确认 | — |
| [0x2dcc32c](0x2dcc32c.c) | `FUN_ram_02dcc32c` | 功能未能确认。 | 待确认 | — |
| [0x2dcc338](0x2dcc338.c) | `FUN_ram_02dcc338` | 功能未能确认。 | 待确认 | — |
| [0x2dcc344](0x2dcc344.c) | `FUN_ram_02dcc344` | 功能未能确认；可见将 param\_1 写入 pcVar1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2dcc3a2](0x2dcc3a2.c) | `FUN_ram_02dcc3a2` | 功能未能确认；可见将 1 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcc3be](0x2dcc3be.c) | `FUN_ram_02dcc3be` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcc3f4](0x2dcc3f4.c) | `FUN_ram_02dcc3f4` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2dcc430](0x2dcc430.c) | `FUN_ram_02dcc430` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc440](0x2dcc440.c) | `FUN_ram_02dcc440` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2dcc45e](0x2dcc45e.c) | `FUN_ram_02dcc45e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc49a](0x2dcc49a.c) | `FUN_ram_02dcc49a` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x23 处的操作。 | 待确认 | — |
| [0x2dcc4f6](0x2dcc4f6.c) | `FUN_ram_02dcc4f6` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x2b3 处的操作。 | 待确认 | — |
| [0x2dcc550](0x2dcc550.c) | `FUN_ram_02dcc550` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc64a](0x2dcc64a.c) | `FUN_ram_02dcc64a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc65c](0x2dcc65c.c) | `FUN_ram_02dcc65c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc67a](0x2dcc67a.c) | `FUN_ram_02dcc67a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x540 处的操作。 | 待确认 | — |
| [0x2dcc6bc](0x2dcc6bc.c) | `FUN_ram_02dcc6bc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc706](0x2dcc706.c) | `FUN_ram_02dcc706` | 功能未能确认。 | 待确认 | — |
| [0x2dcc738](0x2dcc738.c) | `FUN_ram_02dcc738` | 功能未能确认；调用 FUN\_ram\_02dcc706、FUN\_ram\_02dcc65c。 | 待确认 | — |
| [0x2dcc824](0x2dcc824.c) | `FUN_ram_02dcc824` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcc880](0x2dcc880.c) | `FUN_ram_02dcc880` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x54a 处的操作。 | 待确认 | — |
| [0x2dcc8bc](0x2dcc8bc.c) | `FUN_ram_02dcc8bc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x544 处的操作。 | 待确认 | — |
| [0x2dcc8d0](0x2dcc8d0.c) | `FUN_ram_02dcc8d0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x544 处的操作。 | 待确认 | — |
| [0x2dcc918](0x2dcc918.c) | `FUN_ram_02dcc918` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2dcc976](0x2dcc976.c) | `FUN_ram_02dcc976` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x548 处的操作。 | 待确认 | — |
| [0x2dcc9a6](0x2dcc9a6.c) | `FUN_ram_02dcc9a6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcca1e](0x2dcca1e.c) | `FUN_ram_02dcca1e` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x544 处的操作。 | 待确认 | — |
| [0x2dccc40](0x2dccc40.c) | `FUN_ram_02dccc40` | 功能未能确认；调用 FUN\_ram\_02dcca1e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dccc86](0x2dccc86.c) | `FUN_ram_02dccc86` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x558 处的操作。 | 待确认 | — |
| [0x2dccd30](0x2dccd30.c) | `FUN_ram_02dccd30` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x2dcce88](0x2dcce88.c) | `FUN_ram_02dcce88` | 功能未能确认；可见将 0xffffffc8 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2dccf2c](0x2dccf2c.c) | `FUN_ram_02dccf2c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dcd0c0](0x2dcd0c0.c) | `FUN_ram_02dcd0c0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2dcd130](0x2dcd130.c) | `FUN_ram_02dcd130` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2dcd1b6](0x2dcd1b6.c) | `FUN_ram_02dcd1b6` | 读取并返回 param\_1 偏移 0x6d0 处的字段。 | 已注释 | — |
| [0x2dcd1c2](0x2dcd1c2.c) | `FUN_ram_02dcd1c2` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2dcd212](0x2dcd212.c) | `FUN_ram_02dcd212` | 功能未能确认；可见将 1 写入 puVar1 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcd23c](0x2dcd23c.c) | `FUN_ram_02dcd23c` | 功能未能确认；调用 FUN\_ram\_02d12428、FUN\_ram\_02d12ae0。 | 待确认 | — |
| [0x2dcd278](0x2dcd278.c) | `FUN_ram_02dcd278` | 功能未能确认；调用 FUN\_ram\_02dcd23c。 | 待确认 | — |
| [0x2dcd2a8](0x2dcd2a8.c) | `FUN_ram_02dcd2a8` | 功能未能确认；调用 FUN\_ram\_02d114ec、FUN\_ram\_02dccc86。 | 待确认 | — |
| [0x2dcd2f6](0x2dcd2f6.c) | `FUN_ram_02dcd2f6` | 功能未能确认；调用 FUN\_ram\_02dca53a、FUN\_ram\_02d959f6。 | 待确认 | — |
| [0x2dcd372](0x2dcd372.c) | `FUN_ram_02dcd372` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x390 处的操作。 | 待确认 | — |
| [0x2dcd3b6](0x2dcd3b6.c) | `FUN_ram_02dcd3b6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcd3de](0x2dcd3de.c) | `FUN_ram_02dcd3de` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2dcd3e8](0x2dcd3e8.c) | `FUN_ram_02dcd3e8` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x390 处的操作。 | 待确认 | — |
| [0x2dcd422](0x2dcd422.c) | `FUN_ram_02dcd422` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcd440](0x2dcd440.c) | `FUN_ram_02dcd440` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dcc976。 | 待确认 | — |
| [0x2dcd4ae](0x2dcd4ae.c) | `FUN_ram_02dcd4ae` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dcc430。 | 待确认 | — |
| [0x2dcd54c](0x2dcd54c.c) | `FUN_ram_02dcd54c` | 功能未能确认；调用 FUN\_ram\_02dcd278、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcd5a0](0x2dcd5a0.c) | `FUN_ram_02dcd5a0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dcc976。 | 待确认 | — |
| [0x2dcd5f2](0x2dcd5f2.c) | `FUN_ram_02dcd5f2` | 功能未能确认。 | 待确认 | — |
| [0x2dcd602](0x2dcd602.c) | `FUN_ram_02dcd602` | 功能未能确认；可见将 param\_5 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2dcd638](0x2dcd638.c) | `FUN_ram_02dcd638` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcd6fa](0x2dcd6fa.c) | `FUN_ram_02dcd6fa` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2dcd706](0x2dcd706.c) | `FUN_ram_02dcd706` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x2dcd710](0x2dcd710.c) | `FUN_ram_02dcd710` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x2dcd71c](0x2dcd71c.c) | `FUN_ram_02dcd71c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2dcd742](0x2dcd742.c) | `FUN_ram_02dcd742` | 功能未能确认；调用 FUN\_ram\_02e3ea7a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcd78c](0x2dcd78c.c) | `FUN_ram_02dcd78c` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2dcd8a6](0x2dcd8a6.c) | `FUN_ram_02dcd8a6` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x51 处的操作。 | 待确认 | — |
| [0x2dcda14](0x2dcda14.c) | `FUN_ram_02dcda14` | 功能未能确认。 | 待确认 | — |
| [0x2dcda26](0x2dcda26.c) | `FUN_ram_02dcda26` | 返回表达式 &amp;DAT\_ram\_02ea2ff4 的值。 | 已注释 | — |
| [0x2dcda36](0x2dcda36.c) | `FUN_ram_02dcda36` | 功能未能确认；可见将 0 写入 puVar2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2dcdcfe](0x2dcdcfe.c) | `FUN_ram_02dcdcfe` | 功能未能确认；检查条件 param\_1\[1\] == 1。 | 待确认 | — |
| [0x2dcde68](0x2dcde68.c) | `FUN_ram_02dcde68` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2dcdf08](0x2dcdf08.c) | `FUN_ram_02dcdf08` | 功能未能确认；根据 piVar5\[1\] 分派处理分支。 | 待确认 | — |
| [0x2dce298](0x2dce298.c) | `FUN_ram_02dce298` | 功能未能确认；检查条件 param\_1\[0x17\] == 0。 | 待确认 | — |
| [0x2dce38c](0x2dce38c.c) | `FUN_ram_02dce38c` | 功能未能确认；检查条件 param\_1\[2\] == 2。 | 待确认 | — |
| [0x2dce472](0x2dce472.c) | `FUN_ram_02dce472` | 功能未能确认；检查条件 param\_1\[2\] == 2。 | 待确认 | — |
| [0x2dce564](0x2dce564.c) | `FUN_ram_02dce564` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dce6a6](0x2dce6a6.c) | `FUN_ram_02dce6a6` | 直接返回常量 0。 | 已注释 | — |
| [0x2dce6b0](0x2dce6b0.c) | `FUN_ram_02dce6b0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3bd9a。 | 待确认 | — |
| [0x2dce702](0x2dce702.c) | `FUN_ram_02dce702` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dce738](0x2dce738.c) | `FUN_ram_02dce738` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3be26。 | 待确认 | — |
| [0x2dce792](0x2dce792.c) | `FUN_ram_02dce792` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dce7d0](0x2dce7d0.c) | `FUN_ram_02dce7d0` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dce8bc](0x2dce8bc.c) | `FUN_ram_02dce8bc` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dce972](0x2dce972.c) | `FUN_ram_02dce972` | 功能未能确认。 | 待确认 | — |
| [0x2dce982](0x2dce982.c) | `FUN_ram_02dce982` | 功能未能确认；调用 FUN\_ram\_02d2989c、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dce9d4](0x2dce9d4.c) | `FUN_ram_02dce9d4` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2dceb0c](0x2dceb0c.c) | `FUN_ram_02dceb0c` | 功能未能确认；调用 FUN\_ram\_02dce9d4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcebe2](0x2dcebe2.c) | `FUN_ram_02dcebe2` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02dce982。 | 待确认 | — |
| [0x2dceca2](0x2dceca2.c) | `FUN_ram_02dceca2` | 功能未能确认；调用 FUN\_ram\_02d2989c。 | 待确认 | — |
| [0x2dcecd0](0x2dcecd0.c) | `FUN_ram_02dcecd0` | 功能未能确认；调用 FUN\_ram\_02dce9d4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dced9e](0x2dced9e.c) | `FUN_ram_02dced9e` | 功能未能确认；可见将 5 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcee48](0x2dcee48.c) | `FUN_ram_02dcee48` | 功能未能确认；调用 FUN\_ram\_02d2989c。 | 待确认 | — |
| [0x2dcee76](0x2dcee76.c) | `FUN_ram_02dcee76` | 功能未能确认；调用 FUN\_ram\_02dce9d4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcef2e](0x2dcef2e.c) | `FUN_ram_02dcef2e` | 功能未能确认；可见将 5 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcefb8](0x2dcefb8.c) | `FUN_ram_02dcefb8` | 功能未能确认；调用 FUN\_ram\_02d2989c。 | 待确认 | — |
| [0x2dcefe6](0x2dcefe6.c) | `FUN_ram_02dcefe6` | 功能未能确认；调用 FUN\_ram\_02dce9d4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcf0b6](0x2dcf0b6.c) | `FUN_ram_02dcf0b6` | 功能未能确认；可见将 5 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcf160](0x2dcf160.c) | `FUN_ram_02dcf160` | 功能未能确认；调用 FUN\_ram\_02d2989c。 | 待确认 | — |
| [0x2dcf18e](0x2dcf18e.c) | `FUN_ram_02dcf18e` | 功能未能确认；调用 FUN\_ram\_02dce9d4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dcf268](0x2dcf268.c) | `FUN_ram_02dcf268` | 功能未能确认；可见将 5 写入 param\_2 偏移 1 处的操作。 | 待确认 | — |
| [0x2dcf2f2](0x2dcf2f2.c) | `FUN_ram_02dcf2f2` | 功能未能确认；调用 FUN\_ram\_02d2989c。 | 待确认 | — |
| [0x2dcf320](0x2dcf320.c) | `FUN_ram_02dcf320` | 功能未能确认；可见将 0 写入 puVar5 偏移 0x3f 处的操作。 | 待确认 | — |
| [0x2dcf476](0x2dcf476.c) | `FUN_ram_02dcf476` | 将调用转交给 FUN\_ram\_02da5674。 | 已注释 | — |
| [0x2dcf486](0x2dcf486.c) | `FUN_ram_02dcf486` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dcf50c](0x2dcf50c.c) | `FUN_ram_02dcf50c` | 功能未能确认；可见将 param\_3 写入 iVar3 偏移 0xdc 处的操作。 | 待确认 | — |
| [0x2dcf5be](0x2dcf5be.c) | `FUN_ram_02dcf5be` | 功能未能确认。 | 待确认 | — |
| [0x2dcf5d8](0x2dcf5d8.c) | `FUN_ram_02dcf5d8` | 功能未能确认。 | 待确认 | — |
| [0x2dcf5f4](0x2dcf5f4.c) | `FUN_ram_02dcf5f4` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2dcf650](0x2dcf650.c) | `FUN_ram_02dcf650` | 功能未能确认。 | 待确认 | — |
| [0x2dcf6aa](0x2dcf6aa.c) | `FUN_ram_02dcf6aa` | 功能未能确认。 | 待确认 | — |
| [0x2dcf6c8](0x2dcf6c8.c) | `FUN_ram_02dcf6c8` | 功能未能确认。 | 待确认 | — |
| [0x2dcf6e4](0x2dcf6e4.c) | `FUN_ram_02dcf6e4` | 功能未能确认。 | 待确认 | — |
| [0x2dcf702](0x2dcf702.c) | `FUN_ram_02dcf702` | 功能未能确认。 | 待确认 | — |
| [0x2dcf71e](0x2dcf71e.c) | `FUN_ram_02dcf71e` | 功能未能确认。 | 待确认 | — |
| [0x2dcf73a](0x2dcf73a.c) | `FUN_ram_02dcf73a` | 功能未能确认。 | 待确认 | — |
| [0x2dcf758](0x2dcf758.c) | `FUN_ram_02dcf758` | 功能未能确认。 | 待确认 | — |
| [0x2dcf774](0x2dcf774.c) | `FUN_ram_02dcf774` | 功能未能确认。 | 待确认 | — |
| [0x2dcf792](0x2dcf792.c) | `FUN_ram_02dcf792` | 功能未能确认；检查条件 \*param\_1 == 3。 | 待确认 | — |
| [0x2dcf7ee](0x2dcf7ee.c) | `FUN_ram_02dcf7ee` | 功能未能确认；检查条件 \*param\_1 == 3。 | 待确认 | — |
| [0x2dcf870](0x2dcf870.c) | `FUN_ram_02dcf870` | 功能未能确认；调用 FUN\_ram\_02dcf7ee。 | 待确认 | — |
| [0x2dcf8aa](0x2dcf8aa.c) | `FUN_ram_02dcf8aa` | 功能未能确认；检查条件 param\_6 &lt; 0。 | 待确认 | — |
| [0x2dcf96a](0x2dcf96a.c) | `FUN_ram_02dcf96a` | 功能未能确认；调用 FUN\_ram\_02dcf7ee。 | 待确认 | — |
| [0x2dcf9b6](0x2dcf9b6.c) | `FUN_ram_02dcf9b6` | 功能未能确认。 | 待确认 | — |
| [0x2dcf9fa](0x2dcf9fa.c) | `FUN_ram_02dcf9fa` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x2dcfafc](0x2dcfafc.c) | `FUN_ram_02dcfafc` | 功能未能确认。 | 待确认 | — |
| [0x2dcfd2e](0x2dcfd2e.c) | `FUN_ram_02dcfd2e` | 功能未能确认。 | 待确认 | — |
| [0x2dcfdfe](0x2dcfdfe.c) | `FUN_ram_02dcfdfe` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x2dcfe7e](0x2dcfe7e.c) | `FUN_ram_02dcfe7e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dcfebc](0x2dcfebc.c) | `FUN_ram_02dcfebc` | 功能未能确认。 | 待确认 | — |
| [0x2dcff08](0x2dcff08.c) | `FUN_ram_02dcff08` | 功能未能确认；调用 FUN\_ram\_02dcfebc、FUN\_ram\_02dcfd2e。 | 待确认 | — |
| [0x2dcffa8](0x2dcffa8.c) | `FUN_ram_02dcffa8` | 功能未能确认；调用 FUN\_ram\_02dcf9b6、FUN\_ram\_02dd2b74。 | 待确认 | — |
| [0x2dd0082](0x2dd0082.c) | `FUN_ram_02dd0082` | 功能未能确认。 | 待确认 | — |
| [0x2dd00ca](0x2dd00ca.c) | `FUN_ram_02dd00ca` | 功能未能确认；可见将 0 写入 puVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2dd0168](0x2dd0168.c) | `FUN_ram_02dd0168` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2dd0264](0x2dd0264.c) | `FUN_ram_02dd0264` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2dd036c](0x2dd036c.c) | `FUN_ram_02dd036c` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2dd0386](0x2dd0386.c) | `FUN_ram_02dd0386` | 功能未能确认；可见将 param\_3 写入 param\_2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2dd0458](0x2dd0458.c) | `FUN_ram_02dd0458` | 功能未能确认；调用 FUN\_ram\_02dcf5f4。 | 待确认 | — |
| [0x2dd04c0](0x2dd04c0.c) | `FUN_ram_02dd04c0` | 功能未能确认；调用 FUN\_ram\_02dcf650。 | 待确认 | — |
| [0x2dd0528](0x2dd0528.c) | `FUN_ram_02dd0528` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dd0544](0x2dd0544.c) | `FUN_ram_02dd0544` | 功能未能确认；根据 \*(undefined1 \*)(param\_2 + 0x18) 分派处理分支。 | 待确认 | — |
| [0x2dd067c](0x2dd067c.c) | `FUN_ram_02dd067c` | 功能未能确认；可见将 3 写入 iVar11 偏移 0xa7c4d 处的操作。 | 待确认 | — |
| [0x2dd08b0](0x2dd08b0.c) | `FUN_ram_02dd08b0` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x2dd1074](0x2dd1074.c) | `FUN_ram_02dd1074` | 功能未能确认；可见将 0 写入 iVar13 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2dd17a6](0x2dd17a6.c) | `FUN_ram_02dd17a6` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dd188e](0x2dd188e.c) | `FUN_ram_02dd188e` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2dd1a50](0x2dd1a50.c) | `FUN_ram_02dd1a50` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xa7c39 处的操作。 | 待确认 | — |
| [0x2dd1abc](0x2dd1abc.c) | `FUN_ram_02dd1abc` | 功能未能确认；根据 puVar23\[-1\] 分派处理分支。 | 待确认 | — |
| [0x2dd2828](0x2dd2828.c) | `FUN_ram_02dd2828` | 将调用转交给 FUN\_ram\_02dd1a50。 | 已注释 | — |
| [0x2dd2836](0x2dd2836.c) | `FUN_ram_02dd2836` | 功能未能确认；调用 FUN\_ram\_02da4146、FUN\_ram\_02da402c。 | 待确认 | — |
| [0x2dd28d8](0x2dd28d8.c) | `FUN_ram_02dd28d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dd2902](0x2dd2902.c) | `FUN_ram_02dd2902` | 功能未能确认；可见将 0xffffffff 写入 iVar3 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2dd2a38](0x2dd2a38.c) | `FUN_ram_02dd2a38` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd2b44](0x2dd2b44.c) | `FUN_ram_02dd2b44` | 功能未能确认；可见将 0 写入 puVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2dd2b74](0x2dd2b74.c) | `FUN_ram_02dd2b74` | 功能未能确认；检查条件 \*param\_2 &lt; 3。 | 待确认 | — |
| [0x2dd2bca](0x2dd2bca.c) | `FUN_ram_02dd2bca` | 功能未能确认；可见将 param\_2 写入 pbVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2dd2c60](0x2dd2c60.c) | `FUN_ram_02dd2c60` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dd2c9e](0x2dd2c9e.c) | `FUN_ram_02dd2c9e` | 功能未能确认。 | 待确认 | — |
| [0x2dd2ce4](0x2dd2ce4.c) | `FUN_ram_02dd2ce4` | 功能未能确认；调用 FUN\_ram\_02dd2c9e。 | 待确认 | — |
| [0x2dd2d04](0x2dd2d04.c) | `FUN_ram_02dd2d04` | 功能未能确认。 | 待确认 | — |
| [0x2dd2d22](0x2dd2d22.c) | `FUN_ram_02dd2d22` | 功能未能确认；调用 FUN\_ram\_02dd2c9e。 | 待确认 | — |
| [0x2dd2da6](0x2dd2da6.c) | `FUN_ram_02dd2da6` | 功能未能确认；调用 FUN\_ram\_02dd2c9e。 | 待确认 | — |
| [0x2dd2e36](0x2dd2e36.c) | `FUN_ram_02dd2e36` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d95384。 | 待确认 | — |
| [0x2dd2fec](0x2dd2fec.c) | `FUN_ram_02dd2fec` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d95384。 | 待确认 | — |
| [0x2dd31a2](0x2dd31a2.c) | `FUN_ram_02dd31a2` | 功能未能确认；可见将 0 写入 iVar24 偏移 0xa80 处的操作。 | 待确认 | — |
| [0x2dd460c](0x2dd460c.c) | `FUN_ram_02dd460c` | 功能未能确认；调用 FUN\_ram\_02dd2ce4。 | 待确认 | — |
| [0x2dd4688](0x2dd4688.c) | `FUN_ram_02dd4688` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd48ac](0x2dd48ac.c) | `FUN_ram_02dd48ac` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x26 处的操作。 | 待确认 | — |
| [0x2dd4c4c](0x2dd4c4c.c) | `FUN_ram_02dd4c4c` | 功能未能确认；可见将 0xffffffff 写入 iVar13 偏移 0x132ac 处的操作。 | 待确认 | — |
| [0x2dd505e](0x2dd505e.c) | `FUN_ram_02dd505e` | 功能未能确认。 | 待确认 | — |
| [0x2dd5072](0x2dd5072.c) | `FUN_ram_02dd5072` | 功能未能确认；可见将 0 写入 iVar12 偏移 0x132e8 处的操作。 | 待确认 | — |
| [0x2dd52c0](0x2dd52c0.c) | `FUN_ram_02dd52c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2dd5a94](0x2dd5a94.c) | `FUN_ram_02dd5a94` | 功能未能确认；根据 iVar4 分派处理分支。 | 待确认 | — |
| [0x2dd5c7c](0x2dd5c7c.c) | `FUN_ram_02dd5c7c` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2dd5d6e](0x2dd5d6e.c) | `FUN_ram_02dd5d6e` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2dd5ea4](0x2dd5ea4.c) | `FUN_ram_02dd5ea4` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2dd5f4a](0x2dd5f4a.c) | `FUN_ram_02dd5f4a` | 功能未能确认；可见将 0 写入 iVar11 偏移 0xa80e8 处的操作。 | 待确认 | — |
| [0x2dd61b2](0x2dd61b2.c) | `FUN_ram_02dd61b2` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd6280](0x2dd6280.c) | `FUN_ram_02dd6280` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02ddb802。 | 待确认 | — |
| [0x2dd62f4](0x2dd62f4.c) | `FUN_ram_02dd62f4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2dd65a6](0x2dd65a6.c) | `FUN_ram_02dd65a6` | 功能未能确认；可见将 0 写入 iVar21 偏移 0x13336 处的操作。 | 待确认 | — |
| [0x2dd68e8](0x2dd68e8.c) | `FUN_ram_02dd68e8` | 功能未能确认；可见将 0x10 写入 iVar9 偏移 0x1334c 处的操作。 | 待确认 | — |
| [0x2dd6a36](0x2dd6a36.c) | `FUN_ram_02dd6a36` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd6b0c](0x2dd6b0c.c) | `FUN_ram_02dd6b0c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd6bfc](0x2dd6bfc.c) | `FUN_ram_02dd6bfc` | 功能未能确认；可见将 0x10 写入 iVar10 偏移 0x1334c 处的操作。 | 待确认 | — |
| [0x2dd6d54](0x2dd6d54.c) | `FUN_ram_02dd6d54` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x13336 处的操作。 | 待确认 | — |
| [0x2dd6ea4](0x2dd6ea4.c) | `FUN_ram_02dd6ea4` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd7018](0x2dd7018.c) | `FUN_ram_02dd7018` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x13336 处的操作。 | 待确认 | — |
| [0x2dd70ca](0x2dd70ca.c) | `FUN_ram_02dd70ca` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x13336 处的操作。 | 待确认 | — |
| [0x2dd71d2](0x2dd71d2.c) | `FUN_ram_02dd71d2` | 功能未能确认；可见将 1 写入 iVar6 偏移 0x560 处的操作。 | 待确认 | — |
| [0x2dd73e8](0x2dd73e8.c) | `FUN_ram_02dd73e8` | 功能未能确认；可见将 2 写入 iVar12 偏移 0x5ae 处的操作。 | 待确认 | — |
| [0x2dd7a2a](0x2dd7a2a.c) | `FUN_ram_02dd7a2a` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x13338 处的操作。 | 待确认 | — |
| [0x2dd7b6a](0x2dd7b6a.c) | `FUN_ram_02dd7b6a` | 功能未能确认；检查条件 param\_3 == 0x10。 | 待确认 | — |
| [0x2dd7bdc](0x2dd7bdc.c) | `FUN_ram_02dd7bdc` | 功能未能确认；调用 FUN\_ram\_02dd7b6a。 | 待确认 | — |
| [0x2dd7c30](0x2dd7c30.c) | `FUN_ram_02dd7c30` | 功能未能确认；可见将 0 写入 iVar12 偏移 0x132f6 处的操作。 | 待确认 | — |
| [0x2dd7e5c](0x2dd7e5c.c) | `FUN_ram_02dd7e5c` | 功能未能确认；调用 FUN\_ram\_02d7f38e、FUN\_ram\_02d965a6。 | 待确认 | — |
| [0x2dd7ee4](0x2dd7ee4.c) | `FUN_ram_02dd7ee4` | 功能未能确认；调用 FUN\_ram\_02dd7c30、FUN\_ram\_02dd7e5c。 | 待确认 | — |
| [0x2dd8012](0x2dd8012.c) | `FUN_ram_02dd8012` | 功能未能确认；可见将 1 写入 iVar5 偏移 0x90c82 处的操作。 | 待确认 | — |
| [0x2dd8306](0x2dd8306.c) | `FUN_ram_02dd8306` | 功能未能确认；可见将 7 写入 iVar6 偏移 0x915d8 处的操作。 | 待确认 | — |
| [0x2dd8808](0x2dd8808.c) | `FUN_ram_02dd8808` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2dd8836](0x2dd8836.c) | `FUN_ram_02dd8836` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2dd8864](0x2dd8864.c) | `FUN_ram_02dd8864` | 功能未能确认；可见将 0 写入 iVar5 偏移 0xa80e8 处的操作。 | 待确认 | — |
| [0x2dd89cc](0x2dd89cc.c) | `FUN_ram_02dd89cc` | 功能未能确认；检查 uVar17 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd8dd4](0x2dd8dd4.c) | `FUN_ram_02dd8dd4` | 功能未能确认；调用 FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd8e52](0x2dd8e52.c) | `FUN_ram_02dd8e52` | 功能未能确认；调用 FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd8f36](0x2dd8f36.c) | `FUN_ram_02dd8f36` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd8fc6](0x2dd8fc6.c) | `FUN_ram_02dd8fc6` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x1331c 处的操作。 | 待确认 | — |
| [0x2dd9172](0x2dd9172.c) | `FUN_ram_02dd9172` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x13320 处的操作。 | 待确认 | — |
| [0x2dd9236](0x2dd9236.c) | `FUN_ram_02dd9236` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd9362](0x2dd9362.c) | `FUN_ram_02dd9362` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd93a6](0x2dd93a6.c) | `FUN_ram_02dd93a6` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd942c](0x2dd942c.c) | `FUN_ram_02dd942c` | 功能未能确认；调用 FUN\_ram\_02ddb76c、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd94ca](0x2dd94ca.c) | `FUN_ram_02dd94ca` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd964a](0x2dd964a.c) | `FUN_ram_02dd964a` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd967e](0x2dd967e.c) | `FUN_ram_02dd967e` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd96b8](0x2dd96b8.c) | `FUN_ram_02dd96b8` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd96ec](0x2dd96ec.c) | `FUN_ram_02dd96ec` | 功能未能确认；调用 FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd978c](0x2dd978c.c) | `FUN_ram_02dd978c` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd9922](0x2dd9922.c) | `FUN_ram_02dd9922` | 功能未能确认；调用 FUN\_ram\_02ddb76c、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dd99bc](0x2dd99bc.c) | `FUN_ram_02dd99bc` | 功能未能确认；检查 uVar9 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dd9c0c](0x2dd9c0c.c) | `FUN_ram_02dd9c0c` | 功能未能确认；调用 FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dd9cd2](0x2dd9cd2.c) | `FUN_ram_02dd9cd2` | 功能未能确认；可见将 1 写入 iVar11 偏移 0x2d32d 处的操作。 | 待确认 | — |
| [0x2dda14e](0x2dda14e.c) | `FUN_ram_02dda14e` | 功能未能确认；可见将 1 写入 iVar12 偏移 0x2d32d 处的操作。 | 待确认 | — |
| [0x2dda524](0x2dda524.c) | `FUN_ram_02dda524` | 功能未能确认；调用 FUN\_ram\_02d98016、FUN\_ram\_02ddb76c。 | 待确认 | — |
| [0x2dda5ee](0x2dda5ee.c) | `FUN_ram_02dda5ee` | 功能未能确认；调用 FUN\_ram\_02ddb76c、FUN\_ram\_02dd505e。 | 待确认 | — |
| [0x2dda6ca](0x2dda6ca.c) | `FUN_ram_02dda6ca` | 功能未能确认；调用 FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2dda72c](0x2dda72c.c) | `FUN_ram_02dda72c` | 功能未能确认；检查 uVar1 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2dda8cc](0x2dda8cc.c) | `FUN_ram_02dda8cc` | 功能未能确认；检查 \_DAT\_ram\_9c000acc 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2dda8ee](0x2dda8ee.c) | `FUN_ram_02dda8ee` | 功能未能确认；检查条件 param\_3 &lt; 0x41。 | 待确认 | — |
| [0x2dda9bc](0x2dda9bc.c) | `FUN_ram_02dda9bc` | 功能未能确认。 | 待确认 | — |
| [0x2ddaa26](0x2ddaa26.c) | `FUN_ram_02ddaa26` | 功能未能确认；调用 FUN\_ram\_02da8e94。 | 待确认 | — |
| [0x2ddad14](0x2ddad14.c) | `FUN_ram_02ddad14` | 功能未能确认；根据 iVar1 分派处理分支。 | 待确认 | — |
| [0x2ddb238](0x2ddb238.c) | `FUN_ram_02ddb238` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2ddb260](0x2ddb260.c) | `FUN_ram_02ddb260` | 功能未能确认；根据 \*(undefined1 \*)(param\_2 + 0x139) 分派处理分支。 | 待确认 | — |
| [0x2ddb6f4](0x2ddb6f4.c) | `FUN_ram_02ddb6f4` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2ddb76c](0x2ddb76c.c) | `FUN_ram_02ddb76c` | 功能未能确认；调用 FUN\_ram\_02ddb6f4、FUN\_ram\_02d98016。 | 待确认 | — |
| [0x2ddb802](0x2ddb802.c) | `FUN_ram_02ddb802` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2ddb8c0](0x2ddb8c0.c) | `FUN_ram_02ddb8c0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6a3fa。 | 待确认 | — |
| [0x2ddb924](0x2ddb924.c) | `FUN_ram_02ddb924` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02ddb944） .text NDS32，入口 subi45 a0,0x1。核对 NDS32 长短指令边界 |
| [0x2ddbb44](0x2ddbb44.c) | `FUN_ram_02ddbb44` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1bc02。 | 待确认 | — |
| [0x2ddbba2](0x2ddbba2.c) | `FUN_ram_02ddbba2` | 功能未能确认；调用 FUN\_ram\_02e6dc20、FUN\_ram\_02e6dedc。 | 待确认 | — |
| [0x2ddbc06](0x2ddbc06.c) | `FUN_ram_02ddbc06` | 直接返回常量 0x8000000。 | 已注释 | — |
| [0x2ddbc12](0x2ddbc12.c) | `FUN_ram_02ddbc12` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2ddbd6c](0x2ddbd6c.c) | `FUN_ram_02ddbd6c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2ddbdd2](0x2ddbdd2.c) | `switchD_ram:02ddbd80::default` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2ddbdea](0x2ddbdea.c) | `switchD_ram:02ddbd80::caseD_0` | 直接返回常量 0x41000000。 | 已注释 | — |
| [0x2ddbdf0](0x2ddbdf0.c) | `FUN_ram_02ddbdf0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2ddbe6c](0x2ddbe6c.c) | `FUN_ram_02ddbe6c` | 功能未能确认；调用 FUN\_ram\_02ddbdf0、FUN\_ram\_02ddc746。 | 待确认 | — |
| [0x2ddbecc](0x2ddbecc.c) | `FUN_ram_02ddbecc` | 功能未能确认；调用 FUN\_ram\_02ddbdf0、FUN\_ram\_02ddc5fa。 | 待确认 | — |
| [0x2ddbee4](0x2ddbee4.c) | `FUN_ram_02ddbee4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2ddbf68](0x2ddbf68.c) | `FUN_ram_02ddbf68` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2ddc03a](0x2ddc03a.c) | `FUN_ram_02ddc03a` | 功能未能确认。 | 待确认 | — |
| [0x2ddc048](0x2ddc048.c) | `FUN_ram_02ddc048` | 功能未能确认。 | 待确认 | — |
| [0x2ddc062](0x2ddc062.c) | `FUN_ram_02ddc062` | 功能未能确认。 | 待确认 | — |
| [0x2ddc070](0x2ddc070.c) | `FUN_ram_02ddc070` | 功能未能确认。 | 待确认 | — |
| [0x2ddc07e](0x2ddc07e.c) | `FUN_ram_02ddc07e` | 功能未能确认。 | 待确认 | — |
| [0x2ddc08c](0x2ddc08c.c) | `FUN_ram_02ddc08c` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0a6](0x2ddc0a6.c) | `FUN_ram_02ddc0a6` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0b4](0x2ddc0b4.c) | `FUN_ram_02ddc0b4` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0c2](0x2ddc0c2.c) | `FUN_ram_02ddc0c2` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0d0](0x2ddc0d0.c) | `FUN_ram_02ddc0d0` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0de](0x2ddc0de.c) | `FUN_ram_02ddc0de` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0ec](0x2ddc0ec.c) | `FUN_ram_02ddc0ec` | 功能未能确认。 | 待确认 | — |
| [0x2ddc0fa](0x2ddc0fa.c) | `FUN_ram_02ddc0fa` | 功能未能确认。 | 待确认 | — |
| [0x2ddc108](0x2ddc108.c) | `FUN_ram_02ddc108` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2ddc126](0x2ddc126.c) | `FUN_ram_02ddc126` | 功能未能确认。 | 待确认 | — |
| [0x2ddc142](0x2ddc142.c) | `FUN_ram_02ddc142` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2ddc160](0x2ddc160.c) | `FUN_ram_02ddc160` | 功能未能确认。 | 待确认 | — |
| [0x2ddc17c](0x2ddc17c.c) | `FUN_ram_02ddc17c` | 功能未能确认。 | 待确认 | — |
| [0x2ddc18c](0x2ddc18c.c) | `FUN_ram_02ddc18c` | 功能未能确认。 | 待确认 | — |
| [0x2ddc24a](0x2ddc24a.c) | `FUN_ram_02ddc24a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2ddc292](0x2ddc292.c) | `FUN_ram_02ddc292` | 功能未能确认。 | 待确认 | — |
| [0x2ddc2fc](0x2ddc2fc.c) | `FUN_ram_02ddc2fc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2ddc384](0x2ddc384.c) | `FUN_ram_02ddc384` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddc3de](0x2ddc3de.c) | `FUN_ram_02ddc3de` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddc408](0x2ddc408.c) | `FUN_ram_02ddc408` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddc432](0x2ddc432.c) | `FUN_ram_02ddc432` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddc45c](0x2ddc45c.c) | `FUN_ram_02ddc45c` | 从参数相关的表达式中提取最低位。 | 已注释 | — |
| [0x2ddc47a](0x2ddc47a.c) | `FUN_ram_02ddc47a` | 功能未能确认。 | 待确认 | — |
| [0x2ddc48e](0x2ddc48e.c) | `FUN_ram_02ddc48e` | 功能未能确认。 | 待确认 | — |
| [0x2ddc4a2](0x2ddc4a2.c) | `FUN_ram_02ddc4a2` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c0a2。 | 待确认 | — |
| [0x2ddc56c](0x2ddc56c.c) | `FUN_ram_02ddc56c` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6c0a2。 | 待确认 | — |
| [0x2ddc5fa](0x2ddc5fa.c) | `FUN_ram_02ddc5fa` | 功能未能确认。 | 待确认 | — |
| [0x2ddc606](0x2ddc606.c) | `FUN_ram_02ddc606` | 功能未能确认；调用 FUN\_ram\_02e6a5da。 | 待确认 | — |
| [0x2ddc64a](0x2ddc64a.c) | `FUN_ram_02ddc64a` | 功能未能确认。 | 待确认 | — |
| [0x2ddc66c](0x2ddc66c.c) | `FUN_ram_02ddc66c` | 功能未能确认；调用 FUN\_ram\_02ddc64a、FUN\_ram\_02e6a0cc。 | 待确认 | — |
| [0x2ddc702](0x2ddc702.c) | `FUN_ram_02ddc702` | 功能未能确认；调用 FUN\_ram\_02ddc64a。 | 待确认 | — |
| [0x2ddc738](0x2ddc738.c) | `FUN_ram_02ddc738` | 功能未能确认。 | 待确认 | — |
| [0x2ddc746](0x2ddc746.c) | `FUN_ram_02ddc746` | 功能未能确认。 | 待确认 | — |
| [0x2ddc752](0x2ddc752.c) | `FUN_ram_02ddc752` | 功能未能确认；调用 FUN\_ram\_02d1a3fe。 | 待确认 | — |
| [0x2ddc77a](0x2ddc77a.c) | `FUN_ram_02ddc77a` | 功能未能确认；调用 FUN\_ram\_02d1a3fe。 | 待确认 | — |
| [0x2ddc7a4](0x2ddc7a4.c) | `FUN_ram_02ddc7a4` | 功能未能确认；可见将 0 写入 iVar5 偏移 1 处的操作。 | 待确认 | — |
| [0x2ddc890](0x2ddc890.c) | `FUN_ram_02ddc890` | 功能未能确认；检查条件 param\_2 &lt; 0x98。 | 待确认 | — |
| [0x2ddc99c](0x2ddc99c.c) | `FUN_ram_02ddc99c` | 功能未能确认；检查条件 param\_2 &lt; 0x98。 | 待确认 | — |
| [0x2ddce56](0x2ddce56.c) | `FUN_ram_02ddce56` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce60](0x2ddce60.c) | `FUN_ram_02ddce60` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce6a](0x2ddce6a.c) | `FUN_ram_02ddce6a` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce74](0x2ddce74.c) | `FUN_ram_02ddce74` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce7e](0x2ddce7e.c) | `FUN_ram_02ddce7e` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce88](0x2ddce88.c) | `FUN_ram_02ddce88` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce92](0x2ddce92.c) | `FUN_ram_02ddce92` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddce9c](0x2ddce9c.c) | `FUN_ram_02ddce9c` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcea6](0x2ddcea6.c) | `FUN_ram_02ddcea6` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddceb0](0x2ddceb0.c) | `FUN_ram_02ddceb0` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddceba](0x2ddceba.c) | `FUN_ram_02ddceba` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcec4](0x2ddcec4.c) | `FUN_ram_02ddcec4` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcece](0x2ddcece.c) | `FUN_ram_02ddcece` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddced8](0x2ddced8.c) | `FUN_ram_02ddced8` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcee2](0x2ddcee2.c) | `FUN_ram_02ddcee2` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddceec](0x2ddceec.c) | `FUN_ram_02ddceec` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcef6](0x2ddcef6.c) | `FUN_ram_02ddcef6` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf00](0x2ddcf00.c) | `FUN_ram_02ddcf00` | 功能未能确认。 | 待确认 | — |
| [0x2ddcf16](0x2ddcf16.c) | `FUN_ram_02ddcf16` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf20](0x2ddcf20.c) | `FUN_ram_02ddcf20` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf2a](0x2ddcf2a.c) | `FUN_ram_02ddcf2a` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf34](0x2ddcf34.c) | `FUN_ram_02ddcf34` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf3e](0x2ddcf3e.c) | `FUN_ram_02ddcf3e` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf48](0x2ddcf48.c) | `FUN_ram_02ddcf48` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf52](0x2ddcf52.c) | `FUN_ram_02ddcf52` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf5c](0x2ddcf5c.c) | `FUN_ram_02ddcf5c` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf66](0x2ddcf66.c) | `FUN_ram_02ddcf66` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf70](0x2ddcf70.c) | `FUN_ram_02ddcf70` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf7a](0x2ddcf7a.c) | `FUN_ram_02ddcf7a` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf84](0x2ddcf84.c) | `FUN_ram_02ddcf84` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddcf8e](0x2ddcf8e.c) | `FUN_ram_02ddcf8e` | 直接返回常量 0xfffffffb。 | 已注释 | — |
| [0x2ddcf98](0x2ddcf98.c) | `FUN_ram_02ddcf98` | 功能未能确认。 | 待确认 | — |
| [0x2ddcfc0](0x2ddcfc0.c) | `FUN_ram_02ddcfc0` | 功能未能确认；可见返回表达式 uVar2 / 10。 | 待确认 | — |
| [0x2ddcff0](0x2ddcff0.c) | `FUN_ram_02ddcff0` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2ddd0c8](0x2ddd0c8.c) | `FUN_ram_02ddd0c8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddd0dc](0x2ddd0dc.c) | `FUN_ram_02ddd0dc` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2ddd118](0x2ddd118.c) | `FUN_ram_02ddd118` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ddd120](0x2ddd120.c) | `FUN_ram_02ddd120` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddd12a](0x2ddd12a.c) | `FUN_ram_02ddd12a` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2ddd14c](0x2ddd14c.c) | `FUN_ram_02ddd14c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2ddd168](0x2ddd168.c) | `FUN_ram_02ddd168` | 功能未能确认。 | 待确认 | — |
| [0x2ddd17a](0x2ddd17a.c) | `FUN_ram_02ddd17a` | 功能未能确认。 | 待确认 | — |
| [0x2ddd1c6](0x2ddd1c6.c) | `FUN_ram_02ddd1c6` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2ddd254](0x2ddd254.c) | `FUN_ram_02ddd254` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x144 处的操作。 | 待确认 | — |
| [0x2ddd2f4](0x2ddd2f4.c) | `FUN_ram_02ddd2f4` | 功能未能确认；调用 FUN\_ram\_02ddd254。 | 待确认 | — |
| [0x2ddd322](0x2ddd322.c) | `FUN_ram_02ddd322` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2ddd3cc](0x2ddd3cc.c) | `FUN_ram_02ddd3cc` | 功能未能确认；可见将 0 写入 iVar7 偏移 0xc0 处的操作。 | 待确认 | — |
| [0x2ddd4e6](0x2ddd4e6.c) | `FUN_ram_02ddd4e6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x2ddd58e](0x2ddd58e.c) | `FUN_ram_02ddd58e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x2ddd61c](0x2ddd61c.c) | `FUN_ram_02ddd61c` | 功能未能确认；检查条件 \*param\_3 &lt; 10。 | 待确认 | — |
| [0x2ddd630](0x2ddd630.c) | `FUN_ram_02ddd630` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02ddcf98。 | 待确认 | — |
| [0x2ddd69e](0x2ddd69e.c) | `FUN_ram_02ddd69e` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2ddd76e](0x2ddd76e.c) | `FUN_ram_02ddd76e` | 功能未能确认；调用 FUN\_ram\_02e48576。 | 待确认 | — |
| [0x2ddd7a8](0x2ddd7a8.c) | `FUN_ram_02ddd7a8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 待确认 | — |
| [0x2ddd818](0x2ddd818.c) | `FUN_ram_02ddd818` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2ddd87c](0x2ddd87c.c) | `FUN_ram_02ddd87c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x194 处的操作。 | 待确认 | — |
| [0x2ddd9d4](0x2ddd9d4.c) | `FUN_ram_02ddd9d4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x194 处的操作。 | 待确认 | — |
| [0x2dddc7c](0x2dddc7c.c) | `FUN_ram_02dddc7c` | 功能未能确认；检查条件 param\_3 &lt; 0x404。 | 待确认 | — |
| [0x2dddcfa](0x2dddcfa.c) | `FUN_ram_02dddcfa` | 功能未能确认；检查条件 param\_5 &lt; 0x2000。 | 待确认 | — |
| [0x2dde0ee](0x2dde0ee.c) | `FUN_ram_02dde0ee` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02dc98a0。 | 待确认 | — |
| [0x2dde28c](0x2dde28c.c) | `FUN_ram_02dde28c` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2dde2c0](0x2dde2c0.c) | `FUN_ram_02dde2c0` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x2dde304](0x2dde304.c) | `FUN_ram_02dde304` | 功能未能确认；调用 FUN\_ram\_02dc98ec、FUN\_ram\_02dc98a0。 | 待确认 | — |
| [0x2dde650](0x2dde650.c) | `FUN_ram_02dde650` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x154 处的操作。 | 待确认 | — |
| [0x2dde792](0x2dde792.c) | `FUN_ram_02dde792` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2dde7b2](0x2dde7b2.c) | `FUN_ram_02dde7b2` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2ddea26](0x2ddea26.c) | `FUN_ram_02ddea26` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2ddea4e](0x2ddea4e.c) | `FUN_ram_02ddea4e` | 功能未能确认；可见将 0x55 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2dded50](0x2dded50.c) | `FUN_ram_02dded50` | 功能未能确认。 | 待确认 | — |
| [0x2dded72](0x2dded72.c) | `FUN_ram_02dded72` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2ddef4a](0x2ddef4a.c) | `FUN_ram_02ddef4a` | 功能未能确认；检查条件 param\_4 &lt; 0x2001。 | 待确认 | — |
| [0x2ddefce](0x2ddefce.c) | `FUN_ram_02ddefce` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2ddf0d8](0x2ddf0d8.c) | `FUN_ram_02ddf0d8` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xa1c 处的操作。 | 待确认 | — |
| [0x2ddf7be](0x2ddf7be.c) | `FUN_ram_02ddf7be` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2ddf9ec](0x2ddf9ec.c) | `FUN_ram_02ddf9ec` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2ddfa16](0x2ddfa16.c) | `FUN_ram_02ddfa16` | 直接返回常量 0。 | 已注释 | — |
| [0x2ddfa20](0x2ddfa20.c) | `FUN_ram_02ddfa20` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x108 处的操作。 | 待确认 | — |
| [0x2ddfa7a](0x2ddfa7a.c) | `FUN_ram_02ddfa7a` | 功能未能确认。 | 待确认 | — |
| [0x2ddfb46](0x2ddfb46.c) | `FUN_ram_02ddfb46` | 功能未能确认。 | 待确认 | — |
| [0x2ddfb6a](0x2ddfb6a.c) | `FUN_ram_02ddfb6a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2ddfb7e](0x2ddfb7e.c) | `FUN_ram_02ddfb7e` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2ddfbba](0x2ddfbba.c) | `FUN_ram_02ddfbba` | 功能未能确认。 | 待确认 | — |
| [0x2ddfbd0](0x2ddfbd0.c) | `FUN_ram_02ddfbd0` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x904 处的操作。 | 待确认 | — |
| [0x2ddfc0a](0x2ddfc0a.c) | `FUN_ram_02ddfc0a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2ddfc6e](0x2ddfc6e.c) | `FUN_ram_02ddfc6e` | 功能未能确认；检查条件 param\_3 &lt; 5。 | 待确认 | — |
| [0x2ddfcd2](0x2ddfcd2.c) | `FUN_ram_02ddfcd2` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xa98 处的操作。 | 待确认 | — |
| [0x2de0034](0x2de0034.c) | `FUN_ram_02de0034` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x98c 处的操作。 | 待确认 | — |
| [0x2de00c0](0x2de00c0.c) | `FUN_ram_02de00c0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xac0 处的操作。 | 待确认 | — |
| [0x2de015c](0x2de015c.c) | `FUN_ram_02de015c` | 功能未能确认；可见将 0 写入 iVar14 偏移 0x978 处的操作。 | 待确认 | — |
| [0x2de05aa](0x2de05aa.c) | `FUN_ram_02de05aa` | 功能未能确认；可见将 0 写入 iVar20 偏移 0x978 处的操作。 | 待确认 | — |
| [0x2de0aa6](0x2de0aa6.c) | `FUN_ram_02de0aa6` | 功能未能确认；可见将 2 写入 iVar6 偏移 0x920 处的操作。 | 待确认 | — |
| [0x2de0c32](0x2de0c32.c) | `FUN_ram_02de0c32` | 功能未能确认；可见将 1 写入 puVar1 偏移 0x2c0 处的操作。 | 待确认 | — |
| [0x2de0d10](0x2de0d10.c) | `FUN_ram_02de0d10` | 功能未能确认；可见返回表达式 uVar1 / 10。 | 待确认 | — |
| [0x2de0d42](0x2de0d42.c) | `FUN_ram_02de0d42` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2de0d7e](0x2de0d7e.c) | `FUN_ram_02de0d7e` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2de0da6](0x2de0da6.c) | `FUN_ram_02de0da6` | 功能未能确认。 | 待确认 | — |
| [0x2de0dca](0x2de0dca.c) | `FUN_ram_02de0dca` | 功能未能确认；可见将 4 写入 iVar7 偏移 0x9b2 处的操作。 | 待确认 | — |
| [0x2de10ca](0x2de10ca.c) | `FUN_ram_02de10ca` | 将 (uint)(0x1d &lt; \*(uint \*)(param\_1 + 0x9e4)) 写入 \*param\_2。 | 已注释 | — |
| [0x2de10e0](0x2de10e0.c) | `FUN_ram_02de10e0` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xb28 处的操作。 | 待确认 | — |
| [0x2de15c6](0x2de15c6.c) | `FUN_ram_02de15c6` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x2de15ea](0x2de15ea.c) | `FUN_ram_02de15ea` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2de1694](0x2de1694.c) | `FUN_ram_02de1694` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2de1934](0x2de1934.c) | `FUN_ram_02de1934` | 功能未能确认；调用 FUN\_ram\_02e6c046、FUN\_ram\_02ddfc6e。 | 待确认 | — |
| [0x2de1a4e](0x2de1a4e.c) | `FUN_ram_02de1a4e` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x4e8 处的操作。 | 待确认 | — |
| [0x2de1d24](0x2de1d24.c) | `FUN_ram_02de1d24` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2de203a](0x2de203a.c) | `FUN_ram_02de203a` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2de213a](0x2de213a.c) | `FUN_ram_02de213a` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x2de215c](0x2de215c.c) | `FUN_ram_02de215c` | 功能未能确认；可见将 4 写入 param\_2 偏移 0x894 处的操作。 | 待确认 | — |
| [0x2de240a](0x2de240a.c) | `FUN_ram_02de240a` | 功能未能确认；调用 FUN\_ram\_02dc98ec、FUN\_ram\_02dc98a0。 | 待确认 | — |
| [0x2de2750](0x2de2750.c) | `FUN_ram_02de2750` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xb04 处的操作。 | 待确认 | — |
| [0x2de286a](0x2de286a.c) | `FUN_ram_02de286a` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2de288a](0x2de288a.c) | `FUN_ram_02de288a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xaf2 处的操作。 | 待确认 | — |
| [0x2de2a8e](0x2de2a8e.c) | `FUN_ram_02de2a8e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2de3502](0x2de3502.c) | `FUN_ram_02de3502` | 功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x994 处的操作。 | 待确认 | — |
| [0x2de3546](0x2de3546.c) | `FUN_ram_02de3546` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x900 处的操作。 | 待确认 | — |
| [0x2de3564](0x2de3564.c) | `FUN_ram_02de3564` | 功能未能确认；可见将 param\_2 写入 iVar4 偏移 0x7d8 处的操作。 | 待确认 | — |
| [0x2de365c](0x2de365c.c) | `FUN_ram_02de365c` | 功能未能确认；可见将 param\_2 写入 iVar6 偏移 0x7d4 处的操作。 | 待确认 | — |
| [0x2de382e](0x2de382e.c) | `FUN_ram_02de382e` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02de365c。 | 待确认 | — |
| [0x2de386e](0x2de386e.c) | `FUN_ram_02de386e` | 功能未能确认。 | 待确认 | — |
| [0x2de38a4](0x2de38a4.c) | `FUN_ram_02de38a4` | 功能未能确认；调用 FUN\_ram\_02de386e。 | 待确认 | — |
| [0x2de38ba](0x2de38ba.c) | `FUN_ram_02de38ba` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xac0 处的操作。 | 待确认 | — |
| [0x2de390a](0x2de390a.c) | `FUN_ram_02de390a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9e0 处的操作。 | 待确认 | — |
| [0x2de39b4](0x2de39b4.c) | `FUN_ram_02de39b4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xb29 处的操作。 | 待确认 | — |
| [0x2de3a3e](0x2de3a3e.c) | `FUN_ram_02de3a3e` | 功能未能确认；检查条件 \*param\_2 &lt; 5。 | 待确认 | — |
| [0x2de3b44](0x2de3b44.c) | `FUN_ram_02de3b44` | 功能未能确认；检查条件 param\_9 == 1。 | 待确认 | — |
| [0x2de3c1c](0x2de3c1c.c) | `FUN_ram_02de3c1c` | 功能未能确认；检查条件 param\_2 != 1。 | 待确认 | — |
| [0x2de3c48](0x2de3c48.c) | `FUN_ram_02de3c48` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x898 处的操作。 | 待确认 | — |
| [0x2de3c90](0x2de3c90.c) | `FUN_ram_02de3c90` | 功能未能确认；调用 FUN\_ram\_02de3c1c。 | 待确认 | — |
| [0x2de3cae](0x2de3cae.c) | `FUN_ram_02de3cae` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa20 处的操作。 | 待确认 | — |
| [0x2de3cd6](0x2de3cd6.c) | `FUN_ram_02de3cd6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10c 处的操作。 | 待确认 | — |
| [0x2de3d18](0x2de3d18.c) | `FUN_ram_02de3d18` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2de3f76](0x2de3f76.c) | `FUN_ram_02de3f76` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa24 处的操作。 | 待确认 | — |
| [0x2de41aa](0x2de41aa.c) | `FUN_ram_02de41aa` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa24 处的操作。 | 待确认 | — |
| [0x2de42cc](0x2de42cc.c) | `FUN_ram_02de42cc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa14 处的操作。 | 待确认 | — |
| [0x2de4632](0x2de4632.c) | `FUN_ram_02de4632` | 将调用转交给 FUN\_ram\_02de42cc，不传入参数。 | 已注释 | — |
| [0x2de463e](0x2de463e.c) | `FUN_ram_02de463e` | 功能未能确认；调用 FUN\_ram\_02de41aa。 | 待确认 | — |
| [0x2de464e](0x2de464e.c) | `FUN_ram_02de464e` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2de4702](0x2de4702.c) | `FUN_ram_02de4702` | 功能未能确认；可见将 0 写入 param\_2 偏移 0xa4c 处的操作。 | 待确认 | — |
| [0x2de474e](0x2de474e.c) | `FUN_ram_02de474e` | 功能未能确认；可见将 0x1e 写入 iVar4 偏移 0x90c 处的操作。 | 待确认 | — |
| [0x2de48ae](0x2de48ae.c) | `FUN_ram_02de48ae` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x2de48f2](0x2de48f2.c) | `FUN_ram_02de48f2` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2de4926](0x2de4926.c) | `FUN_ram_02de4926` | 功能未能确认。 | 待确认 | — |
| [0x2de4968](0x2de4968.c) | `FUN_ram_02de4968` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2de4a08](0x2de4a08.c) | `FUN_ram_02de4a08` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2de4a1c](0x2de4a1c.c) | `FUN_ram_02de4a1c` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2de4a58](0x2de4a58.c) | `FUN_ram_02de4a58` | 功能未能确认；通过 param\_2 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2de4a86](0x2de4a86.c) | `FUN_ram_02de4a86` | 功能未能确认。 | 待确认 | — |
| [0x2de4a9a](0x2de4a9a.c) | `FUN_ram_02de4a9a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2de4aa2](0x2de4aa2.c) | `FUN_ram_02de4aa2` | 直接返回常量 0。 | 已注释 | — |
| [0x2de4aac](0x2de4aac.c) | `FUN_ram_02de4aac` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2de4ace](0x2de4ace.c) | `FUN_ram_02de4ace` | 功能未能确认。 | 待确认 | — |
| [0x2de4b02](0x2de4b02.c) | `FUN_ram_02de4b02` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2de4bba](0x2de4bba.c) | `FUN_ram_02de4bba` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x164 处的操作。 | 待确认 | — |
| [0x2de4c64](0x2de4c64.c) | `FUN_ram_02de4c64` | 功能未能确认；调用 FUN\_ram\_02de4bba。 | 待确认 | — |
| [0x2de4c92](0x2de4c92.c) | `FUN_ram_02de4c92` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 待确认 | — |
| [0x2de4d40](0x2de4d40.c) | `FUN_ram_02de4d40` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2de4e88](0x2de4e88.c) | `FUN_ram_02de4e88` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2de4eb0](0x2de4eb0.c) | `FUN_ram_02de4eb0` | 功能未能确认。 | 待确认 | — |
| [0x2de4ed0](0x2de4ed0.c) | `FUN_ram_02de4ed0` | 功能未能确认。 | 待确认 | — |
| [0x2de4efc](0x2de4efc.c) | `FUN_ram_02de4efc` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2de4fa0](0x2de4fa0.c) | `FUN_ram_02de4fa0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x2de4fb4](0x2de4fb4.c) | `FUN_ram_02de4fb4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x19c 处的操作。 | 待确认 | — |
| [0x2de5064](0x2de5064.c) | `FUN_ram_02de5064` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2de523a](0x2de523a.c) | `FUN_ram_02de523a` | 功能未能确认；调用 FUN\_ram\_02de4eb0、FUN\_ram\_02de5064。 | 待确认 | — |
| [0x2de52a8](0x2de52a8.c) | `FUN_ram_02de52a8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14c 处的操作。 | 待确认 | — |
| [0x2de5318](0x2de5318.c) | `FUN_ram_02de5318` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2de5428](0x2de5428.c) | `FUN_ram_02de5428` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2de59cc](0x2de59cc.c) | `FUN_ram_02de59cc` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2de5a50](0x2de5a50.c) | `FUN_ram_02de5a50` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x160 处的操作。 | 待确认 | — |
| [0x2de5ac8](0x2de5ac8.c) | `FUN_ram_02de5ac8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x160 处的操作。 | 待确认 | — |
| [0x2de5b26](0x2de5b26.c) | `FUN_ram_02de5b26` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2de5b4e](0x2de5b4e.c) | `FUN_ram_02de5b4e` | 功能未能确认。 | 待确认 | — |
| [0x2de5b72](0x2de5b72.c) | `FUN_ram_02de5b72` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2de5cfc](0x2de5cfc.c) | `FUN_ram_02de5cfc` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2de5df2](0x2de5df2.c) | `FUN_ram_02de5df2` | 功能未能确认。 | 待确认 | — |
| [0x2de5f64](0x2de5f64.c) | `FUN_ram_02de5f64` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x174 处的操作。 | 待确认 | — |
| [0x2de5fba](0x2de5fba.c) | `FUN_ram_02de5fba` | 功能未能确认；调用 FUN\_ram\_02de5b4e、FUN\_ram\_02de5b72。 | 待确认 | — |
| [0x2de605c](0x2de605c.c) | `FUN_ram_02de605c` | 功能未能确认；调用 FUN\_ram\_02de5b4e、FUN\_ram\_02de5df2。 | 待确认 | — |
| [0x2de6118](0x2de6118.c) | `FUN_ram_02de6118` | 功能未能确认；调用 FUN\_ram\_02de605c。 | 待确认 | — |
| [0x2de6160](0x2de6160.c) | `FUN_ram_02de6160` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2de62fe](0x2de62fe.c) | `FUN_ram_02de62fe` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x2de6342](0x2de6342.c) | `FUN_ram_02de6342` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2de6376](0x2de6376.c) | `FUN_ram_02de6376` | 功能未能确认；检查条件 param\_3 &lt; 0x80。 | 待确认 | — |
| [0x2de6440](0x2de6440.c) | `FUN_ram_02de6440` | 直接返回常量 1。 | 已注释 | — |
| [0x2de644a](0x2de644a.c) | `FUN_ram_02de644a` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2de6476](0x2de6476.c) | `FUN_ram_02de6476` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2de6492](0x2de6492.c) | `FUN_ram_02de6492` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2de64d2](0x2de64d2.c) | `FUN_ram_02de64d2` | 功能未能确认。 | 待确认 | — |
| [0x2de64fa](0x2de64fa.c) | `FUN_ram_02de64fa` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2de650e](0x2de650e.c) | `FUN_ram_02de650e` | 功能未能确认。 | 待确认 | — |
| [0x2de6524](0x2de6524.c) | `FUN_ram_02de6524` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2de6560](0x2de6560.c) | `FUN_ram_02de6560` | 功能未能确认；调用 FUN\_ram\_02d8b3ce、FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2de661e](0x2de661e.c) | `FUN_ram_02de661e` | 功能未能确认；可见将 1 写入 param\_3 偏移 0xb9 处的操作。 | 待确认 | — |
| [0x2de66e0](0x2de66e0.c) | `FUN_ram_02de66e0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2de6744](0x2de6744.c) | `FUN_ram_02de6744` | 将调用转交给 FUN\_ram\_02d8ae10，不传入参数。 | 已注释 | — |
| [0x2de6750](0x2de6750.c) | `FUN_ram_02de6750` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02d8af42。 | 待确认 | — |
| [0x2de6790](0x2de6790.c) | `FUN_ram_02de6790` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02d8af42。 | 待确认 | — |
| [0x2de67de](0x2de67de.c) | `FUN_ram_02de67de` | 功能未能确认；可见将 0xffffffff 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2de6824](0x2de6824.c) | `FUN_ram_02de6824` | 功能未能确认；可见将 0xffffffff 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2de6864](0x2de6864.c) | `FUN_ram_02de6864` | 将调用转交给 FUN\_ram\_02d8ae3a，不传入参数。 | 已注释 | — |
| [0x2de6870](0x2de6870.c) | `FUN_ram_02de6870` | 功能未能确认；调用 FUN\_ram\_02d8ae48、FUN\_ram\_02de6864。 | 待确认 | — |
| [0x2de688e](0x2de688e.c) | `FUN_ram_02de688e` | 功能未能确认；检查 \*param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2de68ea](0x2de68ea.c) | `FUN_ram_02de68ea` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x2de6a00](0x2de6a00.c) | `FUN_ram_02de6a00` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2de6a2e](0x2de6a2e.c) | `FUN_ram_02de6a2e` | 功能未能确认。 | 待确认 | — |
| [0x2de6a4c](0x2de6a4c.c) | `FUN_ram_02de6a4c` | 功能未能确认；检查条件 param\_9 == 1。 | 待确认 | — |
| [0x2de6af8](0x2de6af8.c) | `FUN_ram_02de6af8` | 功能未能确认；检查条件 param\_9 == 1。 | 待确认 | — |
| [0x2de6b66](0x2de6b66.c) | `FUN_ram_02de6b66` | 功能未能确认；调用 FUN\_ram\_02de6376、FUN\_ram\_02d8b4be。 | 待确认 | — |
| [0x2de6be0](0x2de6be0.c) | `FUN_ram_02de6be0` | 功能未能确认；可见将 1 写入 puVar1 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x2de6ca0](0x2de6ca0.c) | `FUN_ram_02de6ca0` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x438 处的操作。 | 待确认 | — |
| [0x2de6dd0](0x2de6dd0.c) | `FUN_ram_02de6dd0` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x438 处的操作。 | 待确认 | — |
| [0x2de6f76](0x2de6f76.c) | `FUN_ram_02de6f76` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x408 处的操作。 | 待确认 | — |
| [0x2de7610](0x2de7610.c) | `FUN_ram_02de7610` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x2c4) 分派处理分支。 | 待确认 | — |
| [0x2de77ea](0x2de77ea.c) | `FUN_ram_02de77ea` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x388 处的操作。 | 待确认 | — |
| [0x2de7906](0x2de7906.c) | `FUN_ram_02de7906` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x430 处的操作。 | 待确认 | — |
| [0x2de7b86](0x2de7b86.c) | `FUN_ram_02de7b86` | 返回表达式 \*(uint \*)(param\_1 + 0x240) &amp; 1 的值。 | 已注释 | — |
| [0x2de7b94](0x2de7b94.c) | `FUN_ram_02de7b94` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2de7c4c](0x2de7c4c.c) | `FUN_ram_02de7c4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38c 处的操作。 | 待确认 | — |
| [0x2de7e00](0x2de7e00.c) | `FUN_ram_02de7e00` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2de7e36](0x2de7e36.c) | `FUN_ram_02de7e36` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2de7e5e](0x2de7e5e.c) | `FUN_ram_02de7e5e` | 功能未能确认；调用 FUN\_ram\_02de6be0。 | 待确认 | — |
| [0x2de7e92](0x2de7e92.c) | `FUN_ram_02de7e92` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x374 处的操作。 | 待确认 | — |
| [0x2de802a](0x2de802a.c) | `FUN_ram_02de802a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x23c 处的操作。 | 待确认 | — |
| [0x2de8168](0x2de8168.c) | `FUN_ram_02de8168` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2de8492](0x2de8492.c) | `FUN_ram_02de8492` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02d7f41c。 | 待确认 | — |
| [0x2de8576](0x2de8576.c) | `FUN_ram_02de8576` | 功能未能确认；调用 FUN\_ram\_02de8492。 | 待确认 | — |
| [0x2de85a0](0x2de85a0.c) | `FUN_ram_02de85a0` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x37c 处的操作。 | 待确认 | — |
| [0x2de85e4](0x2de85e4.c) | `FUN_ram_02de85e4` | 功能未能确认；调用 FUN\_ram\_02de8492。 | 待确认 | — |
| [0x2de85fc](0x2de85fc.c) | `FUN_ram_02de85fc` | 功能未能确认。 | 待确认 | — |
| [0x2de8622](0x2de8622.c) | `FUN_ram_02de8622` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2de87ec](0x2de87ec.c) | `FUN_ram_02de87ec` | 功能未能确认；通过 param\_3 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2de8868](0x2de8868.c) | `FUN_ram_02de8868` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2de88a2](0x2de88a2.c) | `FUN_ram_02de88a2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2de892a](0x2de892a.c) | `FUN_ram_02de892a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38c 处的操作。 | 待确认 | — |
| [0x2de8bd6](0x2de8bd6.c) | `FUN_ram_02de8bd6` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2de8c02](0x2de8c02.c) | `FUN_ram_02de8c02` | 功能未能确认；调用 FUN\_ram\_02d8add0、FUN\_ram\_02de8bd6。 | 待确认 | — |
| [0x2de8c3e](0x2de8c3e.c) | `FUN_ram_02de8c3e` | 功能未能确认。 | 待确认 | — |
| [0x2de8c86](0x2de8c86.c) | `FUN_ram_02de8c86` | 功能未能确认。 | 待确认 | — |
| [0x2de8d10](0x2de8d10.c) | `FUN_ram_02de8d10` | 功能未能确认。 | 待确认 | — |
| [0x2de8d20](0x2de8d20.c) | `FUN_ram_02de8d20` | 功能未能确认。 | 待确认 | — |
| [0x2de8d56](0x2de8d56.c) | `FUN_ram_02de8d56` | 功能未能确认；通过 iVar5 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2de8d98](0x2de8d98.c) | `FUN_ram_02de8d98` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2de8dc2](0x2de8dc2.c) | `FUN_ram_02de8dc2` | 直接返回常量 0。 | 已注释 | — |
| [0x2de8dcc](0x2de8dcc.c) | `FUN_ram_02de8dcc` | 功能未能确认。 | 待确认 | — |
| [0x2de8de2](0x2de8de2.c) | `FUN_ram_02de8de2` | 功能未能确认。 | 待确认 | — |
| [0x2de8df8](0x2de8df8.c) | `FUN_ram_02de8df8` | 功能未能确认。 | 待确认 | — |
| [0x2de8e0c](0x2de8e0c.c) | `FUN_ram_02de8e0c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa60 处的操作。 | 待确认 | — |
| [0x2de8e5e](0x2de8e5e.c) | `FUN_ram_02de8e5e` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xa58 处的操作。 | 待确认 | — |
| [0x2de8e9e](0x2de8e9e.c) | `FUN_ram_02de8e9e` | 功能未能确认。 | 待确认 | — |
| [0x2de8f54](0x2de8f54.c) | `FUN_ram_02de8f54` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2de8fea](0x2de8fea.c) | `FUN_ram_02de8fea` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2de90e0](0x2de90e0.c) | `FUN_ram_02de90e0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2de90f4](0x2de90f4.c) | `FUN_ram_02de90f4` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2de9130](0x2de9130.c) | `FUN_ram_02de9130` | 直接返回常量 1。 | 已注释 | — |
| [0x2de913a](0x2de913a.c) | `FUN_ram_02de913a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x690 处的操作。 | 待确认 | — |
| [0x2de9158](0x2de9158.c) | `FUN_ram_02de9158` | 直接返回常量 1。 | 已注释 | — |
| [0x2de9162](0x2de9162.c) | `FUN_ram_02de9162` | 直接返回常量 1。 | 已注释 | — |
| [0x2de916c](0x2de916c.c) | `FUN_ram_02de916c` | 直接返回常量 1。 | 已注释 | — |
| [0x2de9176](0x2de9176.c) | `FUN_ram_02de9176` | 直接返回常量 1。 | 已注释 | — |
| [0x2de9180](0x2de9180.c) | `FUN_ram_02de9180` | 直接返回常量 1。 | 已注释 | — |
| [0x2de918a](0x2de918a.c) | `FUN_ram_02de918a` | 直接返回常量 0。 | 已注释 | — |
| [0x2de9194](0x2de9194.c) | `FUN_ram_02de9194` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2de91d4](0x2de91d4.c) | `FUN_ram_02de91d4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2de920e](0x2de920e.c) | `FUN_ram_02de920e` | 功能未能确认；可见返回表达式 iVar3 != iVar7。 | 待确认 | — |
| [0x2de92c2](0x2de92c2.c) | `FUN_ram_02de92c2` | 功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2de92ec](0x2de92ec.c) | `FUN_ram_02de92ec` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xaf8 处的操作。 | 待确认 | — |
| [0x2de9380](0x2de9380.c) | `FUN_ram_02de9380` | 功能未能确认；调用 FUN\_ram\_02dc67c8。 | 待确认 | — |
| [0x2de941c](0x2de941c.c) | `FUN_ram_02de941c` | 功能未能确认；通过 iVar3 + 8 处的函数指针间接调用。 | 待确认 | — |
| [0x2de948e](0x2de948e.c) | `FUN_ram_02de948e` | 功能未能确认；可见返回表达式 iVar6 != iVar7。 | 待确认 | — |
| [0x2de9650](0x2de9650.c) | `FUN_ram_02de9650` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2de9776](0x2de9776.c) | `FUN_ram_02de9776` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2de97e8](0x2de97e8.c) | `FUN_ram_02de97e8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa78 处的操作。 | 待确认 | — |
| [0x2de987e](0x2de987e.c) | `FUN_ram_02de987e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xafc 处的操作。 | 待确认 | — |
| [0x2de9950](0x2de9950.c) | `FUN_ram_02de9950` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xafc 处的操作。 | 待确认 | — |
| [0x2de99ec](0x2de99ec.c) | `FUN_ram_02de99ec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2de9a04](0x2de9a04.c) | `FUN_ram_02de9a04` | 功能未能确认；可见将 0x41 写入 param\_1 偏移 0x1a4 处的操作。 | 待确认 | — |
| [0x2de9bce](0x2de9bce.c) | `FUN_ram_02de9bce` | 功能未能确认；检查条件 param\_2 &lt; 8。 | 待确认 | — |
| [0x2de9c98](0x2de9c98.c) | `FUN_ram_02de9c98` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2de9cce](0x2de9cce.c) | `FUN_ram_02de9cce` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2de9cf6](0x2de9cf6.c) | `FUN_ram_02de9cf6` | 功能未能确认。 | 待确认 | — |
| [0x2de9d50](0x2de9d50.c) | `FUN_ram_02de9d50` | 功能未能确认；调用 FUN\_ram\_02de9cf6。 | 待确认 | — |
| [0x2de9dcc](0x2de9dcc.c) | `FUN_ram_02de9dcc` | 功能未能确认；调用 FUN\_ram\_02de9d50。 | 待确认 | — |
| [0x2de9e02](0x2de9e02.c) | `FUN_ram_02de9e02` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2de9e42](0x2de9e42.c) | `FUN_ram_02de9e42` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2dea12a](0x2dea12a.c) | `FUN_ram_02dea12a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x464 处的操作。 | 待确认 | — |
| [0x2dea1ae](0x2dea1ae.c) | `FUN_ram_02dea1ae` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x58 处的操作。 | 待确认 | — |
| [0x2dea1d2](0x2dea1d2.c) | `FUN_ram_02dea1d2` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2dea204](0x2dea204.c) | `FUN_ram_02dea204` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2dea33a](0x2dea33a.c) | `FUN_ram_02dea33a` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02dea204。 | 待确认 | — |
| [0x2dea37a](0x2dea37a.c) | `FUN_ram_02dea37a` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2dea39c](0x2dea39c.c) | `FUN_ram_02dea39c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa6c 处的操作。 | 待确认 | — |
| [0x2dea406](0x2dea406.c) | `FUN_ram_02dea406` | 功能未能确认；调用 FUN\_ram\_02dea37a。 | 待确认 | — |
| [0x2dea424](0x2dea424.c) | `FUN_ram_02dea424` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2dea45c](0x2dea45c.c) | `FUN_ram_02dea45c` | 功能未能确认。 | 待确认 | — |
| [0x2dea486](0x2dea486.c) | `FUN_ram_02dea486` | 功能未能确认。 | 待确认 | — |
| [0x2dea4a4](0x2dea4a4.c) | `FUN_ram_02dea4a4` | 功能未能确认；调用 FUN\_ram\_02dea486、FUN\_ram\_02de9e42。 | 待确认 | — |
| [0x2dea526](0x2dea526.c) | `FUN_ram_02dea526` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2dea548](0x2dea548.c) | `FUN_ram_02dea548` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2dea588](0x2dea588.c) | `FUN_ram_02dea588` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2dea5d4](0x2dea5d4.c) | `FUN_ram_02dea5d4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2a4 处的操作。 | 待确认 | — |
| [0x2dea7a0](0x2dea7a0.c) | `FUN_ram_02dea7a0` | 功能未能确认；调用 FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2dea9da](0x2dea9da.c) | `FUN_ram_02dea9da` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2deaa98](0x2deaa98.c) | `FUN_ram_02deaa98` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2dead2c](0x2dead2c.c) | `FUN_ram_02dead2c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x410 处的操作。 | 待确认 | — |
| [0x2deaf3a](0x2deaf3a.c) | `FUN_ram_02deaf3a` | 功能未能确认；可见将 0x1000 写入 param\_1 偏移 0x4e0 处的操作。 | 待确认 | — |
| [0x2deafd4](0x2deafd4.c) | `FUN_ram_02deafd4` | 功能未能确认；可见将 0x1000 写入 param\_1 偏移 0x4d0 处的操作。 | 待确认 | — |
| [0x2deb06e](0x2deb06e.c) | `FUN_ram_02deb06e` | 功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2deb0e8](0x2deb0e8.c) | `FUN_ram_02deb0e8` | 功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2deb162](0x2deb162.c) | `FUN_ram_02deb162` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2deb1a4](0x2deb1a4.c) | `FUN_ram_02deb1a4` | 功能未能确认；可见将 500000 写入 param\_1 偏移 0x2fc 处的操作。 | 待确认 | — |
| [0x2deb26e](0x2deb26e.c) | `FUN_ram_02deb26e` | 功能未能确认。 | 待确认 | — |
| [0x2deb2e8](0x2deb2e8.c) | `FUN_ram_02deb2e8` | 功能未能确认。 | 待确认 | — |
| [0x2deb372](0x2deb372.c) | `FUN_ram_02deb372` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x3d4 处的操作。 | 待确认 | — |
| [0x2deb456](0x2deb456.c) | `FUN_ram_02deb456` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5e0 处的操作。 | 待确认 | — |
| [0x2deb4ac](0x2deb4ac.c) | `FUN_ram_02deb4ac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5e0 处的操作。 | 待确认 | — |
| [0x2deb514](0x2deb514.c) | `FUN_ram_02deb514` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5bc 处的操作。 | 待确认 | — |
| [0x2deb56a](0x2deb56a.c) | `FUN_ram_02deb56a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5bc 处的操作。 | 待确认 | — |
| [0x2deb5d6](0x2deb5d6.c) | `FUN_ram_02deb5d6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x270 处的操作。 | 待确认 | — |
| [0x2deb716](0x2deb716.c) | `FUN_ram_02deb716` | 功能未能确认；调用 FUN\_ram\_02dea486。 | 待确认 | — |
| [0x2deb848](0x2deb848.c) | `FUN_ram_02deb848` | 返回表达式 (\*(int \*)(param\_1 + 0x9f8) + 2) \* 0x2000 的值。 | 已注释 | — |
| [0x2deb85a](0x2deb85a.c) | `FUN_ram_02deb85a` | 返回表达式 (\*(int \*)(param\_1 + 0x9fc) + 5) \* 0x2000 的值。 | 已注释 | — |
| [0x2deb86c](0x2deb86c.c) | `FUN_ram_02deb86c` | 功能未能确认。 | 待确认 | — |
| [0x2deb900](0x2deb900.c) | `FUN_ram_02deb900` | 功能未能确认；可见将 6 写入 param\_1 偏移 0x3d4 处的操作。 | 待确认 | — |
| [0x2debbd0](0x2debbd0.c) | `FUN_ram_02debbd0` | 功能未能确认。 | 待确认 | — |
| [0x2debc0c](0x2debc0c.c) | `FUN_ram_02debc0c` | 功能未能确认；根据 \*(undefined4 \*)(iVar4 + 0xc0) 分派处理分支。 | 待确认 | — |
| [0x2dec208](0x2dec208.c) | `FUN_ram_02dec208` | 功能未能确认；可见返回表达式 iVar1 &lt; 1。 | 待确认 | — |
| [0x2dec296](0x2dec296.c) | `FUN_ram_02dec296` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18c 处的操作。 | 待确认 | — |
| [0x2dec4ee](0x2dec4ee.c) | `FUN_ram_02dec4ee` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x850 处的操作。 | 待确认 | — |
| [0x2dec528](0x2dec528.c) | `FUN_ram_02dec528` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x850 处的操作。 | 待确认 | — |
| [0x2dec562](0x2dec562.c) | `FUN_ram_02dec562` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x850 处的操作。 | 待确认 | — |
| [0x2dec5ec](0x2dec5ec.c) | `FUN_ram_02dec5ec` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x850 处的操作。 | 待确认 | — |
| [0x2dec626](0x2dec626.c) | `FUN_ram_02dec626` | 功能未能确认；检查条件 param\_2 &lt; 9。 | 待确认 | — |
| [0x2dec63a](0x2dec63a.c) | `FUN_ram_02dec63a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa08 处的操作。 | 待确认 | — |
| [0x2dec824](0x2dec824.c) | `FUN_ram_02dec824` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa48 处的操作。 | 待确认 | — |
| [0x2dec9ba](0x2dec9ba.c) | `FUN_ram_02dec9ba` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2deca88](0x2deca88.c) | `FUN_ram_02deca88` | 功能未能确认；调用 FUN\_ram\_02dec9ba。 | 待确认 | — |
| [0x2decbce](0x2decbce.c) | `FUN_ram_02decbce` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x850 处的操作。 | 待确认 | — |
| [0x2decdc8](0x2decdc8.c) | `FUN_ram_02decdc8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x698 处的操作。 | 待确认 | — |
| [0x2dece6a](0x2dece6a.c) | `FUN_ram_02dece6a` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x110 处的操作。 | 待确认 | — |
| [0x2ded098](0x2ded098.c) | `FUN_ram_02ded098` | 功能未能确认；调用 FUN\_ram\_02dec63a、FUN\_ram\_02dec296。 | 待确认 | — |
| [0x2ded19a](0x2ded19a.c) | `FUN_ram_02ded19a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9b8 处的操作。 | 待确认 | — |
| [0x2dee486](0x2dee486.c) | `FUN_ram_02dee486` | 功能未能确认；可见将 1 写入 iVar1 偏移 0xc0 处的操作。 | 待确认 | — |
| [0x2dee74c](0x2dee74c.c) | `FUN_ram_02dee74c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x690 处的操作。 | 待确认 | — |
| [0x2dee8f4](0x2dee8f4.c) | `FUN_ram_02dee8f4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa28 处的操作。 | 待确认 | — |
| [0x2deed88](0x2deed88.c) | `FUN_ram_02deed88` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x6b0 处的操作。 | 待确认 | — |
| [0x2deee26](0x2deee26.c) | `FUN_ram_02deee26` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x830 处的操作。 | 待确认 | — |
| [0x2deeee0](0x2deeee0.c) | `FUN_ram_02deeee0` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2def320](0x2def320.c) | `FUN_ram_02def320` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2defc56](0x2defc56.c) | `FUN_ram_02defc56` | 功能未能确认；调用 FUN\_ram\_02deeee0。 | 待确认 | — |
| [0x2defcae](0x2defcae.c) | `FUN_ram_02defcae` | 功能未能确认；调用 FUN\_ram\_02deeee0。 | 待确认 | — |
| [0x2defd10](0x2defd10.c) | `FUN_ram_02defd10` | 功能未能确认；调用 FUN\_ram\_02deeee0。 | 待确认 | — |
| [0x2defd68](0x2defd68.c) | `FUN_ram_02defd68` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x9f4 处的操作。 | 待确认 | — |
| [0x2defdda](0x2defdda.c) | `FUN_ram_02defdda` | 功能未能确认；可见将 0x800 写入 iVar1 偏移 0x114 处的操作。 | 待确认 | — |
| [0x2defe8a](0x2defe8a.c) | `FUN_ram_02defe8a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5f8 处的操作。 | 待确认 | — |
| [0x2defeec](0x2defeec.c) | `FUN_ram_02defeec` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x9e0 处的操作。 | 待确认 | — |
| [0x2deffa4](0x2deffa4.c) | `FUN_ram_02deffa4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x9e0 处的操作。 | 待确认 | — |
| [0x2df0060](0x2df0060.c) | `FUN_ram_02df0060` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5d4 处的操作。 | 待确认 | — |
| [0x2df00d8](0x2df00d8.c) | `FUN_ram_02df00d8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2df05d4](0x2df05d4.c) | `FUN_ram_02df05d4` | 功能未能确认；检查条件 param\_4 == 2。 | 待确认 | — |
| [0x2df06a2](0x2df06a2.c) | `FUN_ram_02df06a2` | 功能未能确认；调用 FUN\_ram\_02df05d4。 | 待确认 | — |
| [0x2df0812](0x2df0812.c) | `FUN_ram_02df0812` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2df08bc](0x2df08bc.c) | `FUN_ram_02df08bc` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2df0962](0x2df0962.c) | `FUN_ram_02df0962` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x4c8 处的操作。 | 待确认 | — |
| [0x2df0a8a](0x2df0a8a.c) | `FUN_ram_02df0a8a` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2df0b8a](0x2df0b8a.c) | `FUN_ram_02df0b8a` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2df0e72](0x2df0e72.c) | `FUN_ram_02df0e72` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x23c 处的操作。 | 待确认 | — |
| [0x2df1022](0x2df1022.c) | `FUN_ram_02df1022` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x9dc 处的操作。 | 待确认 | — |
| [0x2df11d8](0x2df11d8.c) | `FUN_ram_02df11d8` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x9dc 处的操作。 | 待确认 | — |
| [0x2df13d2](0x2df13d2.c) | `FUN_ram_02df13d2` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x9e0 处的操作。 | 待确认 | — |
| [0x2df1604](0x2df1604.c) | `FUN_ram_02df1604` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2df1c34](0x2df1c34.c) | `FUN_ram_02df1c34` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2df1d82](0x2df1d82.c) | `FUN_ram_02df1d82` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2df1ed0](0x2df1ed0.c) | `FUN_ram_02df1ed0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x470 处的操作。 | 待确认 | — |
| [0x2df1ff0](0x2df1ff0.c) | `FUN_ram_02df1ff0` | 功能未能确认；可见将 2 写入 param\_1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2df216e](0x2df216e.c) | `FUN_ram_02df216e` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2df21c2](0x2df21c2.c) | `FUN_ram_02df21c2` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x5ec 处的操作。 | 待确认 | — |
| [0x2df22ae](0x2df22ae.c) | `FUN_ram_02df22ae` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x5c8 处的操作。 | 待确认 | — |
| [0x2df23a8](0x2df23a8.c) | `FUN_ram_02df23a8` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2df250c](0x2df250c.c) | `FUN_ram_02df250c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x2df28e2](0x2df28e2.c) | `FUN_ram_02df28e2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2df2dec](0x2df2dec.c) | `FUN_ram_02df2dec` | 功能未能确认；可见将 1 写入 iVar8 偏移 0x2e8 处的操作。 | 待确认 | — |
| [0x2df2fc8](0x2df2fc8.c) | `FUN_ram_02df2fc8` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x2df3152](0x2df3152.c) | `FUN_ram_02df3152` | 功能未能确认；检查条件 param\_4 == 1。 | 待确认 | — |
| [0x2df324e](0x2df324e.c) | `FUN_ram_02df324e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x370 处的操作。 | 待确认 | — |
| [0x2df3d34](0x2df3d34.c) | `FUN_ram_02df3d34` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2df3ee8](0x2df3ee8.c) | `FUN_ram_02df3ee8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0xaf1 处的操作。 | 待确认 | — |
| [0x2df3f9c](0x2df3f9c.c) | `FUN_ram_02df3f9c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4b0 处的操作。 | 待确认 | — |
| [0x2df4320](0x2df4320.c) | `FUN_ram_02df4320` | 功能未能确认；根据 local\_e4 &amp; 0xf 分派处理分支。 | 待确认 | — |
| [0x2df6bc8](0x2df6bc8.c) | `FUN_ram_02df6bc8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x439 处的操作。 | 待确认 | — |
| [0x2df6dea](0x2df6dea.c) | `FUN_ram_02df6dea` | 功能未能确认；检查条件 param\_6 == 0。 | 待确认 | — |
| [0x2df7060](0x2df7060.c) | `FUN_ram_02df7060` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x438 处的操作。 | 待确认 | — |
| [0x2df722a](0x2df722a.c) | `FUN_ram_02df722a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x25c 处的操作。 | 待确认 | — |
| [0x2df7cf8](0x2df7cf8.c) | `FUN_ram_02df7cf8` | 将调用转交给 FUN\_ram\_02df722a。 | 已注释 | — |
| [0x2df7d06](0x2df7d06.c) | `FUN_ram_02df7d06` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x4b0 处的操作。 | 待确认 | — |
| [0x2df86e0](0x2df86e0.c) | `FUN_ram_02df86e0` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2df9234](0x2df9234.c) | `FUN_ram_02df9234` | 功能未能确认；调用 FUN\_ram\_02dec63a。 | 待确认 | — |
| [0x2df9718](0x2df9718.c) | `FUN_ram_02df9718` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17c 处的操作。 | 待确认 | — |
| [0x2dfa46a](0x2dfa46a.c) | `FUN_ram_02dfa46a` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2dfa4c6](0x2dfa4c6.c) | `FUN_ram_02dfa4c6` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2dfa51e](0x2dfa51e.c) | `FUN_ram_02dfa51e` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2dfa5a2](0x2dfa5a2.c) | `FUN_ram_02dfa5a2` | 功能未能确认；调用 FUN\_ram\_02df00d8。 | 待确认 | — |
| [0x2dfa604](0x2dfa604.c) | `FUN_ram_02dfa604` | 功能未能确认；调用 FUN\_ram\_02dfa5a2、FUN\_ram\_02e1bf56。 | 待确认 | — |
| [0x2dfa81a](0x2dfa81a.c) | `FUN_ram_02dfa81a` | 功能未能确认；可见返回表达式 iVar4 != iVar3。 | 待确认 | — |
| [0x2dfa878](0x2dfa878.c) | `FUN_ram_02dfa878` | 功能未能确认；调用 FUN\_ram\_02d8b4b2、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2dfa95a](0x2dfa95a.c) | `FUN_ram_02dfa95a` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x78 处的操作。 | 待确认 | — |
| [0x2dfa9de](0x2dfa9de.c) | `FUN_ram_02dfa9de` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xaf2 处的操作。 | 待确认 | — |
| [0x2dfb0fc](0x2dfb0fc.c) | `FUN_ram_02dfb0fc` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x2dfb140](0x2dfb140.c) | `FUN_ram_02dfb140` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2dfb174](0x2dfb174.c) | `FUN_ram_02dfb174` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x74c 处的操作。 | 待确认 | — |
| [0x2dfb1d6](0x2dfb1d6.c) | `FUN_ram_02dfb1d6` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x650 处的操作。 | 待确认 | — |
| [0x2dfb218](0x2dfb218.c) | `FUN_ram_02dfb218` | 功能未能确认；可见将 0 写入 param\_3 偏移 0xaf4 处的操作。 | 待确认 | — |
| [0x2dfb27a](0x2dfb27a.c) | `FUN_ram_02dfb27a` | 功能未能确认。 | 待确认 | — |
| [0x2dfb292](0x2dfb292.c) | `FUN_ram_02dfb292` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2dfb2ce](0x2dfb2ce.c) | `FUN_ram_02dfb2ce` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2dfb2e2](0x2dfb2e2.c) | `FUN_ram_02dfb2e2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x74c 处的操作。 | 待确认 | — |
| [0x2dfb32a](0x2dfb32a.c) | `FUN_ram_02dfb32a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x1a4 处的操作。 | 待确认 | — |
| [0x2dfb33e](0x2dfb33e.c) | `FUN_ram_02dfb33e` | 功能未能确认。 | 待确认 | — |
| [0x2dfb354](0x2dfb354.c) | `FUN_ram_02dfb354` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x6c0 处的操作。 | 待确认 | — |
| [0x2dfb3e8](0x2dfb3e8.c) | `FUN_ram_02dfb3e8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2dfb468](0x2dfb468.c) | `FUN_ram_02dfb468` | 功能未能确认。 | 待确认 | — |
| [0x2dfb476](0x2dfb476.c) | `FUN_ram_02dfb476` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2dfb4b2](0x2dfb4b2.c) | `FUN_ram_02dfb4b2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x72c 处的操作。 | 待确认 | — |
| [0x2dfb4fc](0x2dfb4fc.c) | `FUN_ram_02dfb4fc` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x650 处的操作。 | 待确认 | — |
| [0x2dfb536](0x2dfb536.c) | `FUN_ram_02dfb536` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2dfb57c](0x2dfb57c.c) | `FUN_ram_02dfb57c` | 功能未能确认；可见返回表达式 iVar4 != iVar2。 | 待确认 | — |
| [0x2dfb5da](0x2dfb5da.c) | `FUN_ram_02dfb5da` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x740 处的操作。 | 待确认 | — |
| [0x2dfb638](0x2dfb638.c) | `FUN_ram_02dfb638` | 功能未能确认。 | 待确认 | — |
| [0x2dfb64e](0x2dfb64e.c) | `FUN_ram_02dfb64e` | 功能未能确认。 | 待确认 | — |
| [0x2dfb6b6](0x2dfb6b6.c) | `FUN_ram_02dfb6b6` | 功能未能确认；调用 FUN\_ram\_02d8b4be。 | 待确认 | — |
| [0x2dfb712](0x2dfb712.c) | `FUN_ram_02dfb712` | 功能未能确认；调用 FUN\_ram\_02d81e8c、FUN\_ram\_02d7e1a2。 | 待确认 | — |
| [0x2dfb782](0x2dfb782.c) | `FUN_ram_02dfb782` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x878 处的操作。 | 待确认 | — |
| [0x2dfbfe2](0x2dfbfe2.c) | `FUN_ram_02dfbfe2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c9 处的操作。 | 待确认 | — |
| [0x2dfc070](0x2dfc070.c) | `FUN_ram_02dfc070` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x67c 处的操作。 | 待确认 | — |
| [0x2dfc0a4](0x2dfc0a4.c) | `FUN_ram_02dfc0a4` | 功能未能确认；可见将 0 写入 iVar5 偏移 0x658 处的操作。 | 待确认 | — |
| [0x2dfc25a](0x2dfc25a.c) | `FUN_ram_02dfc25a` | 功能未能确认；检查条件 param\_9 != 1。 | 待确认 | — |
| [0x2dfc34e](0x2dfc34e.c) | `FUN_ram_02dfc34e` | 功能未能确认；检查条件 param\_9 != 1。 | 待确认 | — |
| [0x2dfc3ea](0x2dfc3ea.c) | `FUN_ram_02dfc3ea` | 功能未能确认；可见将 0 写入 iVar3 偏移 0xb30 处的操作。 | 待确认 | — |
| [0x2dfc48c](0x2dfc48c.c) | `FUN_ram_02dfc48c` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x660 处的操作。 | 待确认 | — |
| [0x2dfc922](0x2dfc922.c) | `FUN_ram_02dfc922` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dfcb4a](0x2dfcb4a.c) | `FUN_ram_02dfcb4a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x734 处的操作。 | 待确认 | — |
| [0x2dfcbcc](0x2dfcbcc.c) | `FUN_ram_02dfcbcc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x758 处的操作。 | 待确认 | — |
| [0x2dfcc14](0x2dfcc14.c) | `FUN_ram_02dfcc14` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2dfcc44](0x2dfcc44.c) | `FUN_ram_02dfcc44` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x6cc 处的操作。 | 待确认 | — |
| [0x2dfccae](0x2dfccae.c) | `FUN_ram_02dfccae` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xae4 处的操作。 | 待确认 | — |
| [0x2dfcd00](0x2dfcd00.c) | `FUN_ram_02dfcd00` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2dfcd3c](0x2dfcd3c.c) | `FUN_ram_02dfcd3c` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2dfcd64](0x2dfcd64.c) | `FUN_ram_02dfcd64` | 功能未能确认。 | 待确认 | — |
| [0x2dfcd92](0x2dfcd92.c) | `FUN_ram_02dfcd92` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x6e4 处的操作。 | 待确认 | — |
| [0x2dfd52c](0x2dfd52c.c) | `FUN_ram_02dfd52c` | 功能未能确认；调用 FUN\_ram\_02dfcd92、FUN\_ram\_02dfcd3c。 | 待确认 | — |
| [0x2dfd618](0x2dfd618.c) | `FUN_ram_02dfd618` | 功能未能确认。 | 待确认 | — |
| [0x2dfd670](0x2dfd670.c) | `FUN_ram_02dfd670` | 功能未能确认；调用 FUN\_ram\_02dfcd64、FUN\_ram\_02d8b400。 | 待确认 | — |
| [0x2dfd8a8](0x2dfd8a8.c) | `FUN_ram_02dfd8a8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x74c 处的操作。 | 待确认 | — |
| [0x2dfdd08](0x2dfdd08.c) | `FUN_ram_02dfdd08` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c4 处的操作。 | 待确认 | — |
| [0x2dfe842](0x2dfe842.c) | `FUN_ram_02dfe842` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2dfeb40](0x2dfeb40.c) | `FUN_ram_02dfeb40` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1bc 处的操作。 | 待确认 | — |
| [0x2dfedac](0x2dfedac.c) | `FUN_ram_02dfedac` | 功能未能确认。 | 待确认 | — |
| [0x2dfee14](0x2dfee14.c) | `FUN_ram_02dfee14` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2dfee6c](0x2dfee6c.c) | `FUN_ram_02dfee6c` | 功能未能确认；调用 FUN\_ram\_02dc6d98。 | 待确认 | — |
| [0x2dfef06](0x2dfef06.c) | `FUN_ram_02dfef06` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x650 处的操作。 | 待确认 | — |
| [0x2dfef6e](0x2dfef6e.c) | `FUN_ram_02dfef6e` | 功能未能确认。 | 待确认 | — |
| [0x2dfef82](0x2dfef82.c) | `FUN_ram_02dfef82` | 功能未能确认；可见将 param\_1 写入 iVar4 偏移 100 处的操作。 | 待确认 | — |
| [0x2dff04e](0x2dff04e.c) | `FUN_ram_02dff04e` | 功能未能确认；调用 FUN\_ram\_02dfef82。 | 待确认 | — |
| [0x2dff204](0x2dff204.c) | `FUN_ram_02dff204` | 功能未能确认；调用 FUN\_ram\_02dfef6e。 | 待确认 | — |
| [0x2dff53c](0x2dff53c.c) | `FUN_ram_02dff53c` | 功能未能确认；调用 FUN\_ram\_02dfef6e、FUN\_ram\_02dff204。 | 待确认 | — |
| [0x2dff5fa](0x2dff5fa.c) | `FUN_ram_02dff5fa` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x6e0 处的操作。 | 待确认 | — |
| [0x2dff840](0x2dff840.c) | `FUN_ram_02dff840` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2dffd8c](0x2dffd8c.c) | `FUN_ram_02dffd8c` | 功能未能确认；可见将 1 写入 param\_3 偏移 0xaf0 处的操作。 | 待确认 | — |
| [0x2dffe36](0x2dffe36.c) | `FUN_ram_02dffe36` | 功能未能确认；可见将 1 写入 psVar3 偏移 9 处的操作。 | 待确认 | — |
| [0x2e000fa](0x2e000fa.c) | `FUN_ram_02e000fa` | 功能未能确认；调用 FUN\_ram\_02ddbee4。 | 待确认 | — |
| [0x2e001a0](0x2e001a0.c) | `FUN_ram_02e001a0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x110 处的操作。 | 待确认 | — |
| [0x2e00408](0x2e00408.c) | `FUN_ram_02e00408` | 功能未能确认。 | 待确认 | — |
| [0x2e00e06](0x2e00e06.c) | `FUN_ram_02e00e06` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x870 处的操作。 | 待确认 | — |
| [0x2e00e5e](0x2e00e5e.c) | `FUN_ram_02e00e5e` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2e00f3c](0x2e00f3c.c) | `FUN_ram_02e00f3c` | 功能未能确认；调用 FUN\_ram\_02d8b3b6。 | 待确认 | — |
| [0x2e0106e](0x2e0106e.c) | `FUN_ram_02e0106e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc08 处的操作。 | 待确认 | — |
| [0x2e01292](0x2e01292.c) | `FUN_ram_02e01292` | 功能未能确认；可见将 param\_2 写入 iVar8 偏移 0x620 处的操作。 | 待确认 | — |
| [0x2e01608](0x2e01608.c) | `FUN_ram_02e01608` | 功能未能确认；可见将 param\_2 写入 iVar5 偏移 0x624 处的操作。 | 待确认 | — |
| [0x2e017c4](0x2e017c4.c) | `FUN_ram_02e017c4` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02e01292。 | 待确认 | — |

<a id="range-5000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2e01804](0x2e01804.c) | `FUN_ram_02e01804` | 功能未能确认；可见将 0 写入 iVar4 偏移 0xb34 处的操作。 | 待确认 | — |
| [0x2e01958](0x2e01958.c) | `FUN_ram_02e01958` | 功能未能确认；根据 \*(byte \*)(iVar3 + 0xb38) 分派处理分支。 | 待确认 | — |
| [0x2e01b3c](0x2e01b3c.c) | `FUN_ram_02e01b3c` | 功能未能确认；可见将 2 写入 iVar5 偏移 0xb20 处的操作。 | 待确认 | — |
| [0x2e01d2a](0x2e01d2a.c) | `FUN_ram_02e01d2a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e01d4a](0x2e01d4a.c) | `FUN_ram_02e01d4a` | 通过表中偏移 4 处的函数指针转发调用。 | 已注释 | — |
| [0x2e01d6e](0x2e01d6e.c) | `FUN_ram_02e01d6e` | 直接返回常量 0。 | 已注释 | — |
| [0x2e01d78](0x2e01d78.c) | `FUN_ram_02e01d78` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x83 处的操作。 | 待确认 | — |
| [0x2e01d98](0x2e01d98.c) | `FUN_ram_02e01d98` | 功能未能确认。 | 待确认 | — |
| [0x2e01db0](0x2e01db0.c) | `FUN_ram_02e01db0` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e01dec](0x2e01dec.c) | `FUN_ram_02e01dec` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e01e00](0x2e01e00.c) | `FUN_ram_02e01e00` | 功能未能确认。 | 待确认 | — |
| [0x2e01e12](0x2e01e12.c) | `FUN_ram_02e01e12` | 功能未能确认。 | 待确认 | — |
| [0x2e01e28](0x2e01e28.c) | `FUN_ram_02e01e28` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2e01e62](0x2e01e62.c) | `FUN_ram_02e01e62` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。 | 待确认 | — |
| [0x2e01eac](0x2e01eac.c) | `FUN_ram_02e01eac` | 功能未能确认；调用 FUN\_ram\_02e01e62。 | 待确认 | — |
| [0x2e01f06](0x2e01f06.c) | `FUN_ram_02e01f06` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x2e01f46](0x2e01f46.c) | `FUN_ram_02e01f46` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。 | 待确认 | — |
| [0x2e01f62](0x2e01f62.c) | `FUN_ram_02e01f62` | 直接返回常量 0。 | 已注释 | — |
| [0x2e01f6c](0x2e01f6c.c) | `FUN_ram_02e01f6c` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e01fa4](0x2e01fa4.c) | `FUN_ram_02e01fa4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e02034](0x2e02034.c) | `FUN_ram_02e02034` | 功能未能确认。 | 待确认 | — |
| [0x2e02048](0x2e02048.c) | `FUN_ram_02e02048` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2e020a8](0x2e020a8.c) | `FUN_ram_02e020a8` | 功能未能确认；调用 FUN\_ram\_02e01e62、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e02154](0x2e02154.c) | `FUN_ram_02e02154` | 功能未能确认；调用 FUN\_ram\_02d8b4be。 | 待确认 | — |
| [0x2e021c8](0x2e021c8.c) | `FUN_ram_02e021c8` | 功能未能确认；可见将 0x41 写入 param\_1 偏移 0x2b4 处的操作。 | 待确认 | — |
| [0x2e0236a](0x2e0236a.c) | `FUN_ram_02e0236a` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x14c 处的操作。 | 待确认 | — |
| [0x2e0243a](0x2e0243a.c) | `FUN_ram_02e0243a` | 功能未能确认；可见将 0x14 写入 iVar3 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e024f2](0x2e024f2.c) | `FUN_ram_02e024f2` | 功能未能确认；调用 FUN\_ram\_02d7e1f8、FUN\_ram\_02d7e2fa。 | 待确认 | — |
| [0x2e02590](0x2e02590.c) | `FUN_ram_02e02590` | 功能未能确认；调用 FUN\_ram\_02d7e336。 | 待确认 | — |
| [0x2e025de](0x2e025de.c) | `FUN_ram_02e025de` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x48 处的操作。 | 待确认 | — |
| [0x2e028c6](0x2e028c6.c) | `FUN_ram_02e028c6` | 功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2e028f8](0x2e028f8.c) | `FUN_ram_02e028f8` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2e0295c](0x2e0295c.c) | `FUN_ram_02e0295c` | 功能未能确认。 | 待确认 | — |
| [0x2e029f4](0x2e029f4.c) | `FUN_ram_02e029f4` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e02a9a](0x2e02a9a.c) | `FUN_ram_02e02a9a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x514 处的操作。 | 待确认 | — |
| [0x2e02b3a](0x2e02b3a.c) | `FUN_ram_02e02b3a` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x14c 处的操作。 | 待确认 | — |
| [0x2e02cb6](0x2e02cb6.c) | `FUN_ram_02e02cb6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x520 处的操作。 | 待确认 | — |
| [0x2e02e52](0x2e02e52.c) | `FUN_ram_02e02e52` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2e02f52](0x2e02f52.c) | `FUN_ram_02e02f52` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2e02fe6](0x2e02fe6.c) | `FUN_ram_02e02fe6` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2e0301c](0x2e0301c.c) | `FUN_ram_02e0301c` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e03044](0x2e03044.c) | `FUN_ram_02e03044` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e033dc](0x2e033dc.c) | `FUN_ram_02e033dc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xfc 处的操作。 | 待确认 | — |
| [0x2e03616](0x2e03616.c) | `FUN_ram_02e03616` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02d7f4dc。 | 待确认 | — |
| [0x2e0367e](0x2e0367e.c) | `FUN_ram_02e0367e` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x144 处的操作。 | 待确认 | — |
| [0x2e036e4](0x2e036e4.c) | `FUN_ram_02e036e4` | 功能未能确认；调用 FUN\_ram\_02e03616。 | 待确认 | — |
| [0x2e036f6](0x2e036f6.c) | `FUN_ram_02e036f6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x2e038e2](0x2e038e2.c) | `FUN_ram_02e038e2` | 功能未能确认；检查条件 param\_2 &lt; 0xc。 | 待确认 | — |
| [0x2e03906](0x2e03906.c) | `FUN_ram_02e03906` | 功能未能确认；可见将 param\_2 写入 iVar4 偏移 0x108 处的操作。 | 待确认 | — |
| [0x2e039ae](0x2e039ae.c) | `FUN_ram_02e039ae` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x10c 处的操作。 | 待确认 | — |
| [0x2e03a46](0x2e03a46.c) | `FUN_ram_02e03a46` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02e03906。 | 待确认 | — |
| [0x2e03a86](0x2e03a86.c) | `FUN_ram_02e03a86` | 功能未能确认；调用 FUN\_ram\_02e07a92、FUN\_ram\_02e076d4。 | 待确认 | — |
| [0x2e03afc](0x2e03afc.c) | `FUN_ram_02e03afc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2e03b98](0x2e03b98.c) | `FUN_ram_02e03b98` | 功能未能确认；可见将 0 写入 puVar1 偏移 7 处的操作。 | 待确认 | — |
| [0x2e03c1c](0x2e03c1c.c) | `FUN_ram_02e03c1c` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x2e03e10](0x2e03e10.c) | `FUN_ram_02e03e10` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e03e32](0x2e03e32.c) | `FUN_ram_02e03e32` | 功能未能确认；可见返回表达式 local\_14 == 0x2e7261fd。 | 待确认 | — |
| [0x2e03e5e](0x2e03e5e.c) | `FUN_ram_02e03e5e` | 功能未能确认；可见返回表达式 local\_14 == 0x2e524d46。 | 待确认 | — |
| [0x2e03e8a](0x2e03e8a.c) | `FUN_ram_02e03e8a` | 功能未能确认；调用 FUN\_ram\_02e07a60、FUN\_ram\_02e07a92。 | 待确认 | — |
| [0x2e03eca](0x2e03eca.c) | `FUN_ram_02e03eca` | 功能未能确认。 | 待确认 | — |
| [0x2e03eee](0x2e03eee.c) | `FUN_ram_02e03eee` | 功能未能确认；可见将 0 写入 piVar1 偏移 10 处的操作。 | 待确认 | — |
| [0x2e0400e](0x2e0400e.c) | `FUN_ram_02e0400e` | 功能未能确认；调用 FUN\_ram\_02e07892、FUN\_ram\_02e03eee。 | 待确认 | — |
| [0x2e04078](0x2e04078.c) | `FUN_ram_02e04078` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x234 处的操作。 | 待确认 | — |
| [0x2e04174](0x2e04174.c) | `FUN_ram_02e04174` | 功能未能确认。 | 待确认 | — |
| [0x2e04190](0x2e04190.c) | `FUN_ram_02e04190` | 功能未能确认；调用 FUN\_ram\_02e04174。 | 待确认 | — |
| [0x2e041bc](0x2e041bc.c) | `FUN_ram_02e041bc` | 功能未能确认；可见将 0 写入 piVar5 偏移 0xd 处的操作。 | 待确认 | — |
| [0x2e0448c](0x2e0448c.c) | `FUN_ram_02e0448c` | 功能未能确认；调用 FUN\_ram\_02e07a92、FUN\_ram\_02e076d4。 | 待确认 | — |
| [0x2e0455a](0x2e0455a.c) | `FUN_ram_02e0455a` | 功能未能确认；调用 FUN\_ram\_02e07a92、FUN\_ram\_02e076d4。 | 待确认 | — |
| [0x2e0464c](0x2e0464c.c) | `FUN_ram_02e0464c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c4 处的操作。 | 待确认 | — |
| [0x2e0470a](0x2e0470a.c) | `FUN_ram_02e0470a` | 功能未能确认；调用 FUN\_ram\_02e04174。 | 待确认 | — |
| [0x2e04764](0x2e04764.c) | `FUN_ram_02e04764` | 功能未能确认；调用 FUN\_ram\_02e04190、FUN\_ram\_02e04174。 | 待确认 | — |
| [0x2e047d6](0x2e047d6.c) | `FUN_ram_02e047d6` | 功能未能确认；调用 FUN\_ram\_02e04174。 | 待确认 | — |
| [0x2e04804](0x2e04804.c) | `FUN_ram_02e04804` | 功能未能确认；调用 FUN\_ram\_02e04174。 | 待确认 | — |
| [0x2e04836](0x2e04836.c) | `FUN_ram_02e04836` | 功能未能确认；调用 FUN\_ram\_02d10cc4。 | 待确认 | — |
| [0x2e048aa](0x2e048aa.c) | `FUN_ram_02e048aa` | 功能未能确认。 | 待确认 | — |
| [0x2e048b6](0x2e048b6.c) | `FUN_ram_02e048b6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x124 处的操作。 | 待确认 | — |
| [0x2e048fc](0x2e048fc.c) | `FUN_ram_02e048fc` | 功能未能确认。 | 待确认 | — |
| [0x2e04914](0x2e04914.c) | `FUN_ram_02e04914` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e04950](0x2e04950.c) | `FUN_ram_02e04950` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e04964](0x2e04964.c) | `FUN_ram_02e04964` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x290 处的操作。 | 待确认 | — |
| [0x2e04a58](0x2e04a58.c) | `FUN_ram_02e04a58` | 功能未能确认。 | 待确认 | — |
| [0x2e04a6e](0x2e04a6e.c) | `FUN_ram_02e04a6e` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2e04ac6](0x2e04ac6.c) | `FUN_ram_02e04ac6` | 功能未能确认。 | 待确认 | — |
| [0x2e04adc](0x2e04adc.c) | `FUN_ram_02e04adc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e04b6c](0x2e04b6c.c) | `FUN_ram_02e04b6c` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e04ba2](0x2e04ba2.c) | `FUN_ram_02e04ba2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x2e04bec](0x2e04bec.c) | `FUN_ram_02e04bec` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x98 处的操作。 | 待确认 | — |
| [0x2e04c26](0x2e04c26.c) | `FUN_ram_02e04c26` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e04c44](0x2e04c44.c) | `FUN_ram_02e04c44` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e04c84](0x2e04c84.c) | `FUN_ram_02e04c84` | 功能未能确认；可见将 1 写入 iVar3 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2e04cee](0x2e04cee.c) | `FUN_ram_02e04cee` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x94 处的操作。 | 待确认 | — |
| [0x2e04d04](0x2e04d04.c) | `FUN_ram_02e04d04` | 直接返回常量 0。 | 已注释 | — |
| [0x2e04d0e](0x2e04d0e.c) | `FUN_ram_02e04d0e` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e04d84](0x2e04d84.c) | `FUN_ram_02e04d84` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2e04f36](0x2e04f36.c) | `FUN_ram_02e04f36` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x254 处的操作。 | 待确认 | — |
| [0x2e050ee](0x2e050ee.c) | `FUN_ram_02e050ee` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x268 处的操作。 | 待确认 | — |
| [0x2e051c4](0x2e051c4.c) | `FUN_ram_02e051c4` | 功能未能确认；调用 FUN\_ram\_02d7f3a0、FUN\_ram\_02d7f408。 | 待确认 | — |
| [0x2e051f8](0x2e051f8.c) | `FUN_ram_02e051f8` | 功能未能确认；调用 FUN\_ram\_02e04ba2、FUN\_ram\_02d7e336。 | 待确认 | — |
| [0x2e05264](0x2e05264.c) | `FUN_ram_02e05264` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e05296](0x2e05296.c) | `FUN_ram_02e05296` | 功能未能确认；调用 FUN\_ram\_02e04ba2、FUN\_ram\_02d7e336。 | 待确认 | — |
| [0x2e052e6](0x2e052e6.c) | `FUN_ram_02e052e6` | 功能未能确认；调用 FUN\_ram\_02e04ba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0539a](0x2e0539a.c) | `FUN_ram_02e0539a` | 功能未能确认；调用 FUN\_ram\_02e04ba2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e054ba](0x2e054ba.c) | `FUN_ram_02e054ba` | 功能未能确认；调用 FUN\_ram\_02d7e2fa、FUN\_ram\_02d7e1f8。 | 待确认 | — |
| [0x2e0555e](0x2e0555e.c) | `FUN_ram_02e0555e` | 功能未能确认；可见返回表达式 iVar6 != iVar5。 | 待确认 | — |
| [0x2e055d0](0x2e055d0.c) | `FUN_ram_02e055d0` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x1b8 处的操作。 | 待确认 | — |
| [0x2e0575c](0x2e0575c.c) | `FUN_ram_02e0575c` | 功能未能确认；可见将 2 写入 iVar10 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e059f2](0x2e059f2.c) | `FUN_ram_02e059f2` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xa0 处的操作。 | 待确认 | — |
| [0x2e05a26](0x2e05a26.c) | `FUN_ram_02e05a26` | 功能未能确认。 | 待确认 | — |
| [0x2e05a44](0x2e05a44.c) | `FUN_ram_02e05a44` | 功能未能确认；检查条件 param\_9 != 1。 | 待确认 | — |
| [0x2e05b2c](0x2e05b2c.c) | `FUN_ram_02e05b2c` | 功能未能确认；检查条件 param\_9 != 1。 | 待确认 | — |
| [0x2e05bda](0x2e05bda.c) | `FUN_ram_02e05bda` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e05cc2](0x2e05cc2.c) | `FUN_ram_02e05cc2` | 功能未能确认。 | 待确认 | — |
| [0x2e05ce8](0x2e05ce8.c) | `FUN_ram_02e05ce8` | 功能未能确认。 | 待确认 | — |
| [0x2e05d12](0x2e05d12.c) | `FUN_ram_02e05d12` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e05d64](0x2e05d64.c) | `FUN_ram_02e05d64` | 功能未能确认；调用 FUN\_ram\_02e05d12。 | 待确认 | — |
| [0x2e05d76](0x2e05d76.c) | `FUN_ram_02e05d76` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 300 处的操作。 | 待确认 | — |
| [0x2e05dbc](0x2e05dbc.c) | `FUN_ram_02e05dbc` | 功能未能确认；根据 bVar1 &gt;&gt; 7 \| (\*(byte \*)(param\_2 + 3) &amp; 3) &lt;&lt; 1 分派处理分支。 | 待确认 | — |
| [0x2e05e78](0x2e05e78.c) | `FUN_ram_02e05e78` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e05f0a](0x2e05f0a.c) | `FUN_ram_02e05f0a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 待确认 | — |
| [0x2e06020](0x2e06020.c) | `FUN_ram_02e06020` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 待确认 | — |
| [0x2e06244](0x2e06244.c) | `FUN_ram_02e06244` | 功能未能确认；根据 \*pcVar8 分派处理分支。 | 待确认 | — |
| [0x2e06448](0x2e06448.c) | `FUN_ram_02e06448` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x104 处的操作。 | 待确认 | — |
| [0x2e0652c](0x2e0652c.c) | `FUN_ram_02e0652c` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠（0x02e06654） .text NDS32，入口 lbi333 a3,\[a1 + 0x0\]。从分支源核对重叠指令 |
| [0x2e065f8](0x2e065f8.c) | `FUN_ram_02e065f8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e06660](0x2e06660.c) | `FUN_ram_02e06660` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e066a0](0x2e066a0.c) | `FUN_ram_02e066a0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e066ba](0x2e066ba.c) | `FUN_ram_02e066ba` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e066d4](0x2e066d4.c) | `FUN_ram_02e066d4` | 功能未能确认。 | 待确认 | — |
| [0x2e066fa](0x2e066fa.c) | `FUN_ram_02e066fa` | 功能未能确认；检查条件 param\_2\[1\] == 0。 | 待确认 | — |
| [0x2e0683a](0x2e0683a.c) | `FUN_ram_02e0683a` | 功能未能确认；调用 FUN\_ram\_02d8b4be、FUN\_ram\_02d8b4b2。 | 待确认 | — |
| [0x2e06870](0x2e06870.c) | `FUN_ram_02e06870` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e06898](0x2e06898.c) | `FUN_ram_02e06898` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x10c 处的操作。 | 待确认 | — |
| [0x2e06e16](0x2e06e16.c) | `FUN_ram_02e06e16` | 功能未能确认。 | 待确认 | — |
| [0x2e06e58](0x2e06e58.c) | `FUN_ram_02e06e58` | 功能未能确认；调用 FUN\_ram\_02e065f8、FUN\_ram\_02e06660。 | 待确认 | — |
| [0x2e06eb4](0x2e06eb4.c) | `FUN_ram_02e06eb4` | 功能未能确认；调用 FUN\_ram\_02e065f8、FUN\_ram\_02e06660。 | 待确认 | — |
| [0x2e06f04](0x2e06f04.c) | `FUN_ram_02e06f04` | 功能未能确认；根据 bVar1 分派处理分支。 | 待确认 | — |
| [0x2e07038](0x2e07038.c) | `FUN_ram_02e07038` | 功能未能确认；调用 FUN\_ram\_02e06f04。 | 待确认 | — |
| [0x2e07052](0x2e07052.c) | `FUN_ram_02e07052` | 功能未能确认；调用 FUN\_ram\_02e06e16。 | 待确认 | — |
| [0x2e074fe](0x2e074fe.c) | `FUN_ram_02e074fe` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2e0759a](0x2e0759a.c) | `FUN_ram_02e0759a` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x2e075d6](0x2e075d6.c) | `FUN_ram_02e075d6` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02e074fe。 | 待确认 | — |
| [0x2e07616](0x2e07616.c) | `FUN_ram_02e07616` | 功能未能确认；调用 FUN\_ram\_02e07a1c。 | 待确认 | — |
| [0x2e0762c](0x2e0762c.c) | `FUN_ram_02e0762c` | 功能未能确认；检查 uVar3 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e076d4](0x2e076d4.c) | `FUN_ram_02e076d4` | 功能未能确认。 | 待确认 | — |
| [0x2e076e8](0x2e076e8.c) | `FUN_ram_02e076e8` | 功能未能确认；可见返回表达式 0x3fffff &lt; uVar1。 | 待确认 | — |
| [0x2e0771a](0x2e0771a.c) | `FUN_ram_02e0771a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e07750](0x2e07750.c) | `FUN_ram_02e07750` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e07792](0x2e07792.c) | `FUN_ram_02e07792` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e077ac](0x2e077ac.c) | `FUN_ram_02e077ac` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e077ea](0x2e077ea.c) | `FUN_ram_02e077ea` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e07892](0x2e07892.c) | `FUN_ram_02e07892` | 功能未能确认；调用 FUN\_ram\_02e0771a、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e07912](0x2e07912.c) | `FUN_ram_02e07912` | 功能未能确认；可见返回表达式 iVar1 / 4。 | 待确认 | — |
| [0x2e07942](0x2e07942.c) | `FUN_ram_02e07942` | 功能未能确认；可见返回表达式 iVar1 / 2。 | 待确认 | — |
| [0x2e07974](0x2e07974.c) | `FUN_ram_02e07974` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e07a1c](0x2e07a1c.c) | `FUN_ram_02e07a1c` | 功能未能确认。 | 待确认 | — |
| [0x2e07a2c](0x2e07a2c.c) | `FUN_ram_02e07a2c` | 功能未能确认。 | 待确认 | — |
| [0x2e07a3c](0x2e07a3c.c) | `FUN_ram_02e07a3c` | 功能未能确认。 | 待确认 | — |
| [0x2e07a60](0x2e07a60.c) | `FUN_ram_02e07a60` | 功能未能确认；调用 FUN\_ram\_02e07a3c。 | 待确认 | — |
| [0x2e07a92](0x2e07a92.c) | `FUN_ram_02e07a92` | 功能未能确认；检查 param\_2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e07abe](0x2e07abe.c) | `FUN_ram_02e07abe` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e07ace](0x2e07ace.c) | `FUN_ram_02e07ace` | 返回表达式 \*(uint \*)(param\_1 + 8) &amp; 0xfffffffc 的值。 | 已注释 | — |
| [0x2e07adc](0x2e07adc.c) | `FUN_ram_02e07adc` | 功能未能确认。 | 待确认 | — |
| [0x2e07b10](0x2e07b10.c) | `FUN_ram_02e07b10` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2e07b4e](0x2e07b4e.c) | `FUN_ram_02e07b4e` | 功能未能确认。 | 待确认 | — |
| [0x2e07b64](0x2e07b64.c) | `FUN_ram_02e07b64` | 功能未能确认。 | 待确认 | — |
| [0x2e07b74](0x2e07b74.c) | `FUN_ram_02e07b74` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e07bb0](0x2e07bb0.c) | `FUN_ram_02e07bb0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e07bc4](0x2e07bc4.c) | `FUN_ram_02e07bc4` | 功能未能确认。 | 待确认 | — |
| [0x2e07bd6](0x2e07bd6.c) | `FUN_ram_02e07bd6` | 功能未能确认。 | 待确认 | — |
| [0x2e07bec](0x2e07bec.c) | `FUN_ram_02e07bec` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2e07c26](0x2e07c26.c) | `FUN_ram_02e07c26` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。 | 待确认 | — |
| [0x2e07c62](0x2e07c62.c) | `FUN_ram_02e07c62` | 直接返回常量 0。 | 已注释 | — |
| [0x2e07c6c](0x2e07c6c.c) | `FUN_ram_02e07c6c` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e07c98](0x2e07c98.c) | `FUN_ram_02e07c98` | 功能未能确认。 | 待确认 | — |
| [0x2e07caa](0x2e07caa.c) | `FUN_ram_02e07caa` | 功能未能确认。 | 待确认 | — |
| [0x2e07ce8](0x2e07ce8.c) | `FUN_ram_02e07ce8` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x134 处的操作。 | 待确认 | — |
| [0x2e07d72](0x2e07d72.c) | `FUN_ram_02e07d72` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2e07e12](0x2e07e12.c) | `FUN_ram_02e07e12` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x1b0 处的操作。 | 待确认 | — |
| [0x2e07fa4](0x2e07fa4.c) | `FUN_ram_02e07fa4` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x144 处的操作。 | 待确认 | — |
| [0x2e07ff6](0x2e07ff6.c) | `FUN_ram_02e07ff6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e07ce8。 | 待确认 | — |
| [0x2e0879a](0x2e0879a.c) | `FUN_ram_02e0879a` | 功能未能确认；可见将 0 写入 param\_1 偏移 600 处的操作。 | 待确认 | — |
| [0x2e08850](0x2e08850.c) | `FUN_ram_02e08850` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x1cc 处的操作。 | 待确认 | — |
| [0x2e08918](0x2e08918.c) | `FUN_ram_02e08918` | 功能未能确认；可见返回表达式 0x1c &lt; param\_3。 | 待确认 | — |
| [0x2e08a02](0x2e08a02.c) | `FUN_ram_02e08a02` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x25c 处的操作。 | 待确认 | — |
| [0x2e08a6c](0x2e08a6c.c) | `FUN_ram_02e08a6c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x25c 处的操作。 | 待确认 | — |
| [0x2e08ab0](0x2e08ab0.c) | `FUN_ram_02e08ab0` | 功能未能确认；可见将 0 写入 puVar1 偏移 0xb3 处的操作。 | 待确认 | — |
| [0x2e08bc2](0x2e08bc2.c) | `FUN_ram_02e08bc2` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e08c52](0x2e08c52.c) | `FUN_ram_02e08c52` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x254 处的操作。 | 待确认 | — |
| [0x2e08cf0](0x2e08cf0.c) | `FUN_ram_02e08cf0` | 功能未能确认；调用 FUN\_ram\_02e08c52。 | 待确认 | — |
| [0x2e08d1e](0x2e08d1e.c) | `FUN_ram_02e08d1e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x104 处的操作。 | 待确认 | — |
| [0x2e08d8e](0x2e08d8e.c) | `FUN_ram_02e08d8e` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x2e08dbc](0x2e08dbc.c) | `FUN_ram_02e08dbc` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0973e](0x2e0973e.c) | `FUN_ram_02e0973e` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x1bc 处的操作。 | 待确认 | — |
| [0x2e097ca](0x2e097ca.c) | `FUN_ram_02e097ca` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e0982c](0x2e0982c.c) | `FUN_ram_02e0982c` | 功能未能确认；可见将 0 写入 iVar5 偏移 500 处的操作。 | 待确认 | — |
| [0x2e09a7a](0x2e09a7a.c) | `FUN_ram_02e09a7a` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e09af0](0x2e09af0.c) | `FUN_ram_02e09af0` | 功能未能确认；检查条件 \*param\_2 != 0。 | 待确认 | — |
| [0x2e09b2c](0x2e09b2c.c) | `FUN_ram_02e09b2c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e09b40](0x2e09b40.c) | `FUN_ram_02e09b40` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e09b7c](0x2e09b7c.c) | `FUN_ram_02e09b7c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e09b84](0x2e09b84.c) | `FUN_ram_02e09b84` | 直接返回常量 0。 | 已注释 | — |
| [0x2e09b8e](0x2e09b8e.c) | `FUN_ram_02e09b8e` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e09bb0](0x2e09bb0.c) | `FUN_ram_02e09bb0` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e09bcc](0x2e09bcc.c) | `FUN_ram_02e09bcc` | 功能未能确认。 | 待确认 | — |
| [0x2e09c1c](0x2e09c1c.c) | `FUN_ram_02e09c1c` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e09c80](0x2e09c80.c) | `FUN_ram_02e09c80` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x2e09d1c](0x2e09d1c.c) | `FUN_ram_02e09d1c` | 功能未能确认；调用 FUN\_ram\_02e09c80。 | 待确认 | — |
| [0x2e09d4a](0x2e09d4a.c) | `FUN_ram_02e09d4a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x160 处的操作。 | 待确认 | — |
| [0x2e09dee](0x2e09dee.c) | `FUN_ram_02e09dee` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2e09ee4](0x2e09ee4.c) | `FUN_ram_02e09ee4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x150 处的操作。 | 待确认 | — |
| [0x2e09f4c](0x2e09f4c.c) | `FUN_ram_02e09f4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x150 处的操作。 | 待确认 | — |
| [0x2e09f90](0x2e09f90.c) | `FUN_ram_02e09f90` | 功能未能确认。 | 待确认 | — |
| [0x2e09fb2](0x2e09fb2.c) | `FUN_ram_02e09fb2` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0a04e](0x2e0a04e.c) | `FUN_ram_02e0a04e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2e0a0be](0x2e0a0be.c) | `FUN_ram_02e0a0be` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0a0e6](0x2e0a0e6.c) | `FUN_ram_02e0a0e6` | 功能未能确认。 | 待确认 | — |
| [0x2e0a118](0x2e0a118.c) | `FUN_ram_02e0a118` | 功能未能确认；可见将 0xff 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2e0a5f0](0x2e0a5f0.c) | `FUN_ram_02e0a5f0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e0a626](0x2e0a626.c) | `FUN_ram_02e0a626` | 功能未能确认；可见返回表达式 bVar1 &amp; 6。 | 待确认 | — |
| [0x2e0a93c](0x2e0a93c.c) | `FUN_ram_02e0a93c` | 功能未能确认；调用 FUN\_ram\_02e0a0e6、FUN\_ram\_02e0a5f0。 | 待确认 | — |
| [0x2e0a9ae](0x2e0a9ae.c) | `FUN_ram_02e0a9ae` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e0aa54](0x2e0aa54.c) | `FUN_ram_02e0aa54` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0aa68](0x2e0aa68.c) | `FUN_ram_02e0aa68` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0aaa4](0x2e0aaa4.c) | `FUN_ram_02e0aaa4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e0aaac](0x2e0aaac.c) | `FUN_ram_02e0aaac` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0aab6](0x2e0aab6.c) | `FUN_ram_02e0aab6` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0aad8](0x2e0aad8.c) | `FUN_ram_02e0aad8` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e0aaf4](0x2e0aaf4.c) | `FUN_ram_02e0aaf4` | 功能未能确认。 | 待确认 | — |
| [0x2e0ab06](0x2e0ab06.c) | `FUN_ram_02e0ab06` | 功能未能确认。 | 待确认 | — |
| [0x2e0ab50](0x2e0ab50.c) | `FUN_ram_02e0ab50` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e0abb4](0x2e0abb4.c) | `FUN_ram_02e0abb4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2e0ac50](0x2e0ac50.c) | `FUN_ram_02e0ac50` | 功能未能确认；调用 FUN\_ram\_02e0abb4。 | 待确认 | — |
| [0x2e0ac7e](0x2e0ac7e.c) | `FUN_ram_02e0ac7e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x158 处的操作。 | 待确认 | — |
| [0x2e0ad18](0x2e0ad18.c) | `FUN_ram_02e0ad18` | 功能未能确认；可见将 0 写入 iVar7 偏移 0x74 处的操作。 | 待确认 | — |
| [0x2e0ae0e](0x2e0ae0e.c) | `FUN_ram_02e0ae0e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x2e0ae94](0x2e0ae94.c) | `FUN_ram_02e0ae94` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x148 处的操作。 | 待确认 | — |
| [0x2e0aef0](0x2e0aef0.c) | `FUN_ram_02e0aef0` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0af8c](0x2e0af8c.c) | `FUN_ram_02e0af8c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2e0affc](0x2e0affc.c) | `FUN_ram_02e0affc` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0b024](0x2e0b024.c) | `FUN_ram_02e0b024` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e0b058](0x2e0b058.c) | `FUN_ram_02e0b058` | 功能未能确认。 | 待确认 | — |
| [0x2e0b344](0x2e0b344.c) | `FUN_ram_02e0b344` | 功能未能确认；调用 FUN\_ram\_02e0b058。 | 待确认 | — |
| [0x2e0b3b6](0x2e0b3b6.c) | `FUN_ram_02e0b3b6` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0b3dc](0x2e0b3dc.c) | `FUN_ram_02e0b3dc` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0b3e6](0x2e0b3e6.c) | `FUN_ram_02e0b3e6` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x164 处的操作。 | 待确认 | — |
| [0x2e0b402](0x2e0b402.c) | `FUN_ram_02e0b402` | 功能未能确认。 | 待确认 | — |
| [0x2e0b414](0x2e0b414.c) | `FUN_ram_02e0b414` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xa4 处的操作。 | 待确认 | — |
| [0x2e0b446](0x2e0b446.c) | `FUN_ram_02e0b446` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e0b47e](0x2e0b47e.c) | `FUN_ram_02e0b47e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0b492](0x2e0b492.c) | `FUN_ram_02e0b492` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0b4ce](0x2e0b4ce.c) | `FUN_ram_02e0b4ce` | 功能未能确认；可见将 0x8000 写入 param\_1 偏移 0x140 处的操作。 | 待确认 | — |
| [0x2e0b532](0x2e0b532.c) | `FUN_ram_02e0b532` | 功能未能确认。 | 待确认 | — |
| [0x2e0b548](0x2e0b548.c) | `FUN_ram_02e0b548` | 功能未能确认；可见将 0 写入 puVar1 偏移 0x8a 处的操作。 | 待确认 | — |
| [0x2e0b782](0x2e0b782.c) | `FUN_ram_02e0b782` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e0b7f0](0x2e0b7f0.c) | `FUN_ram_02e0b7f0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x25c 处的操作。 | 待确认 | — |
| [0x2e0b89e](0x2e0b89e.c) | `FUN_ram_02e0b89e` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x25c 处的操作。 | 待确认 | — |
| [0x2e0ba4c](0x2e0ba4c.c) | `FUN_ram_02e0ba4c` | 功能未能确认。 | 待确认 | — |
| [0x2e0bac8](0x2e0bac8.c) | `FUN_ram_02e0bac8` | 功能未能确认。 | 待确认 | — |
| [0x2e0bb12](0x2e0bb12.c) | `FUN_ram_02e0bb12` | 功能未能确认。 | 待确认 | — |
| [0x2e0bb30](0x2e0bb30.c) | `FUN_ram_02e0bb30` | 功能未能确认；检查 bVar1 与掩码 0x80 按位与的结果是否为零。 | 待确认 | — |
| [0x2e0bc4a](0x2e0bc4a.c) | `FUN_ram_02e0bc4a` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0bc72](0x2e0bc72.c) | `FUN_ram_02e0bc72` | 功能未能确认；可见将 0xf1ac 写入 param\_1 偏移 0x144 处的操作。 | 待确认 | — |
| [0x2e0bca8](0x2e0bca8.c) | `FUN_ram_02e0bca8` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x228 处的操作。 | 待确认 | — |
| [0x2e0be3e](0x2e0be3e.c) | `FUN_ram_02e0be3e` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2e0bee4](0x2e0bee4.c) | `FUN_ram_02e0bee4` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0bfbc](0x2e0bfbc.c) | `FUN_ram_02e0bfbc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e0c07e](0x2e0c07e.c) | `FUN_ram_02e0c07e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x60 处的操作。 | 待确认 | — |
| [0x2e0c1be](0x2e0c1be.c) | `FUN_ram_02e0c1be` | 功能未能确认；调用 FUN\_ram\_02d10b50。 | 待确认 | — |
| [0x2e0c282](0x2e0c282.c) | `FUN_ram_02e0c282` | 功能未能确认；检查 uVar5 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x2e0c358](0x2e0c358.c) | `FUN_ram_02e0c358` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e0c47e](0x2e0c47e.c) | `FUN_ram_02e0c47e` | 功能未能确认；检查 uVar7 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e0c51a](0x2e0c51a.c) | `FUN_ram_02e0c51a` | 功能未能确认；可见返回表达式 iVar6 + 4。 | 待确认 | — |
| [0x2e0c564](0x2e0c564.c) | `FUN_ram_02e0c564` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e0c588） .text NDS32，入口 slti45 a2,0x7。核对 NDS32 长短指令边界 |
| [0x2e0c874](0x2e0c874.c) | `FUN_ram_02e0c874` | 功能未能确认；可见将 0 写入 param\_2 偏移 8 处的操作。 | 待确认 | — |
| [0x2e0c8b8](0x2e0c8b8.c) | `FUN_ram_02e0c8b8` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2e0c8ec](0x2e0c8ec.c) | `FUN_ram_02e0c8ec` | 功能未能确认。 | 待确认 | — |
| [0x2e0c944](0x2e0c944.c) | `FUN_ram_02e0c944` | 功能未能确认。 | 待确认 | — |
| [0x2e0c968](0x2e0c968.c) | `FUN_ram_02e0c968` | 功能未能确认；根据 bVar3 分派处理分支。 | 待确认 | — |
| [0x2e0cc3c](0x2e0cc3c.c) | `FUN_ram_02e0cc3c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c0 处的操作。 | 待确认 | — |
| [0x2e0cd92](0x2e0cd92.c) | `FUN_ram_02e0cd92` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c0 处的操作。 | 待确认 | — |
| [0x2e0ce12](0x2e0ce12.c) | `FUN_ram_02e0ce12` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d12ec4。 | 待确认 | — |
| [0x2e0d170](0x2e0d170.c) | `FUN_ram_02e0d170` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17c 处的操作。 | 待确认 | — |
| [0x2e0d290](0x2e0d290.c) | `FUN_ram_02e0d290` | 功能未能确认；调用 FUN\_ram\_02d7f41c、FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0d2e0](0x2e0d2e0.c) | `FUN_ram_02e0d2e0` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x230 处的操作。 | 待确认 | — |
| [0x2e0d324](0x2e0d324.c) | `FUN_ram_02e0d324` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x144 处的操作。 | 待确认 | — |
| [0x2e0d374](0x2e0d374.c) | `FUN_ram_02e0d374` | 功能未能确认；可见将 0 写入 iVar7 偏移 0xe4 处的操作。 | 待确认 | — |
| [0x2e0d5fc](0x2e0d5fc.c) | `FUN_ram_02e0d5fc` | 功能未能确认。 | 待确认 | — |
| [0x2e0d60c](0x2e0d60c.c) | `FUN_ram_02e0d60c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0d620](0x2e0d620.c) | `FUN_ram_02e0d620` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0d656](0x2e0d656.c) | `FUN_ram_02e0d656` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e0d6d8](0x2e0d6d8.c) | `FUN_ram_02e0d6d8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e0d6e0](0x2e0d6e0.c) | `FUN_ram_02e0d6e0` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0d6ea](0x2e0d6ea.c) | `FUN_ram_02e0d6ea` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0d70c](0x2e0d70c.c) | `FUN_ram_02e0d70c` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e0d728](0x2e0d728.c) | `FUN_ram_02e0d728` | 功能未能确认。 | 待确认 | — |
| [0x2e0d73a](0x2e0d73a.c) | `FUN_ram_02e0d73a` | 功能未能确认。 | 待确认 | — |
| [0x2e0d76c](0x2e0d76c.c) | `FUN_ram_02e0d76c` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e0d7e4](0x2e0d7e4.c) | `FUN_ram_02e0d7e4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14c 处的操作。 | 待确认 | — |
| [0x2e0d880](0x2e0d880.c) | `FUN_ram_02e0d880` | 功能未能确认；调用 FUN\_ram\_02e0d7e4。 | 待确认 | — |
| [0x2e0d8ae](0x2e0d8ae.c) | `FUN_ram_02e0d8ae` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x138 处的操作。 | 待确认 | — |
| [0x2e0d952](0x2e0d952.c) | `FUN_ram_02e0d952` | 功能未能确认；可见将 0 写入 iVar8 偏移 0x6c 处的操作。 | 待确认 | — |
| [0x2e0da50](0x2e0da50.c) | `FUN_ram_02e0da50` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x15c 处的操作。 | 待确认 | — |
| [0x2e0dad0](0x2e0dad0.c) | `FUN_ram_02e0dad0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x15c 处的操作。 | 待确认 | — |
| [0x2e0db2e](0x2e0db2e.c) | `FUN_ram_02e0db2e` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0dbca](0x2e0dbca.c) | `FUN_ram_02e0dbca` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x154 处的操作。 | 待确认 | — |
| [0x2e0dc3a](0x2e0dc3a.c) | `FUN_ram_02e0dc3a` | 功能未能确认；调用 FUN\_ram\_02d122b0。 | 待确认 | — |
| [0x2e0dc9e](0x2e0dc9e.c) | `FUN_ram_02e0dc9e` | 功能未能确认；调用 FUN\_ram\_02e0dc3a。 | 待确认 | — |
| [0x2e0dd3c](0x2e0dd3c.c) | `FUN_ram_02e0dd3c` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0dd64](0x2e0dd64.c) | `FUN_ram_02e0dd64` | 功能未能确认；可见将 0x2001 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2e0de86](0x2e0de86.c) | `FUN_ram_02e0de86` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e0de8e](0x2e0de8e.c) | `FUN_ram_02e0de8e` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0de98](0x2e0de98.c) | `FUN_ram_02e0de98` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0dec0](0x2e0dec0.c) | `FUN_ram_02e0dec0` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e0dedc](0x2e0dedc.c) | `FUN_ram_02e0dedc` | 功能未能确认。 | 待确认 | — |
| [0x2e0deee](0x2e0deee.c) | `FUN_ram_02e0deee` | 功能未能确认。 | 待确认 | — |
| [0x2e0defe](0x2e0defe.c) | `FUN_ram_02e0defe` | 功能未能确认。 | 待确认 | — |
| [0x2e0df12](0x2e0df12.c) | `FUN_ram_02e0df12` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0df26](0x2e0df26.c) | `FUN_ram_02e0df26` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0dfa6](0x2e0dfa6.c) | `FUN_ram_02e0dfa6` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e0e012](0x2e0e012.c) | `FUN_ram_02e0e012` | 功能未能确认；可见将 0 写入 iVar7 偏移 0xd4 处的操作。 | 待确认 | — |
| [0x2e0e126](0x2e0e126.c) | `FUN_ram_02e0e126` | 功能未能确认；可见返回表达式 iVar5 != iVar4。 | 待确认 | — |
| [0x2e0e192](0x2e0e192.c) | `FUN_ram_02e0e192` | 功能未能确认。 | 待确认 | — |
| [0x2e0e224](0x2e0e224.c) | `FUN_ram_02e0e224` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0e2ca](0x2e0e2ca.c) | `FUN_ram_02e0e2ca` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x158 处的操作。 | 待确认 | — |
| [0x2e0e350](0x2e0e350.c) | `FUN_ram_02e0e350` | 功能未能确认；调用 FUN\_ram\_02e0e2ca。 | 待确认 | — |
| [0x2e0e37e](0x2e0e37e.c) | `FUN_ram_02e0e37e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1d4 处的操作。 | 待确认 | — |
| [0x2e0e400](0x2e0e400.c) | `FUN_ram_02e0e400` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0e428](0x2e0e428.c) | `FUN_ram_02e0e428` | 功能未能确认；可见将 0 写入 param\_1 偏移 300 处的操作。 | 待确认 | — |
| [0x2e0e8b2](0x2e0e8b2.c) | `FUN_ram_02e0e8b2` | 功能未能确认；通过 param\_3 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0e934](0x2e0e934.c) | `FUN_ram_02e0e934` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0e96c](0x2e0e96c.c) | `FUN_ram_02e0e96c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x158 处的操作。 | 待确认 | — |
| [0x2e0ea16](0x2e0ea16.c) | `FUN_ram_02e0ea16` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1b0 处的操作。 | 待确认 | — |
| [0x2e0eaec](0x2e0eaec.c) | `FUN_ram_02e0eaec` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0eb00](0x2e0eb00.c) | `FUN_ram_02e0eb00` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0eb3c](0x2e0eb3c.c) | `FUN_ram_02e0eb3c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e0eb44](0x2e0eb44.c) | `FUN_ram_02e0eb44` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0eb66](0x2e0eb66.c) | `FUN_ram_02e0eb66` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0eb70](0x2e0eb70.c) | `FUN_ram_02e0eb70` | 功能未能确认。 | 待确认 | — |
| [0x2e0eba4](0x2e0eba4.c) | `FUN_ram_02e0eba4` | 功能未能确认；通过 param\_2 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0ebee](0x2e0ebee.c) | `FUN_ram_02e0ebee` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0ec9a](0x2e0ec9a.c) | `FUN_ram_02e0ec9a` | 功能未能确认；可见将 0x1e 写入 param\_1 偏移 300 处的操作。 | 待确认 | — |
| [0x2e0ed48](0x2e0ed48.c) | `FUN_ram_02e0ed48` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x180 处的操作。 | 待确认 | — |
| [0x2e0edf2](0x2e0edf2.c) | `FUN_ram_02e0edf2` | 功能未能确认；调用 FUN\_ram\_02e0ed48。 | 待确认 | — |
| [0x2e0ee20](0x2e0ee20.c) | `FUN_ram_02e0ee20` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1a0 处的操作。 | 待确认 | — |
| [0x2e0eec4](0x2e0eec4.c) | `FUN_ram_02e0eec4` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x98 处的操作。 | 待确认 | — |
| [0x2e0f00c](0x2e0f00c.c) | `FUN_ram_02e0f00c` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e0f050](0x2e0f050.c) | `FUN_ram_02e0f050` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17c 处的操作。 | 待确认 | — |
| [0x2e0f0b6](0x2e0f0b6.c) | `FUN_ram_02e0f0b6` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x17c 处的操作。 | 待确认 | — |
| [0x2e0f0f0](0x2e0f0f0.c) | `FUN_ram_02e0f0f0` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0f194](0x2e0f194.c) | `FUN_ram_02e0f194` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e0f1e0](0x2e0f1e0.c) | `FUN_ram_02e0f1e0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x168 处的操作。 | 待确认 | — |
| [0x2e0f250](0x2e0f250.c) | `FUN_ram_02e0f250` | 功能未能确认；检查 uVar2 与掩码 0x1ff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e0f2de](0x2e0f2de.c) | `FUN_ram_02e0f2de` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2e0f308](0x2e0f308.c) | `FUN_ram_02e0f308` | 功能未能确认。 | 待确认 | — |
| [0x2e0f32c](0x2e0f32c.c) | `FUN_ram_02e0f32c` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x114 处的操作。 | 待确认 | — |
| [0x2e0f6ae](0x2e0f6ae.c) | `FUN_ram_02e0f6ae` | 功能未能确认；调用 FUN\_ram\_02e0f2de、FUN\_ram\_02e0f308。 | 待确认 | — |
| [0x2e0f838](0x2e0f838.c) | `FUN_ram_02e0f838` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2e0f8de](0x2e0f8de.c) | `FUN_ram_02e0f8de` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e0f934](0x2e0f934.c) | `FUN_ram_02e0f934` | 功能未能确认；调用 FUN\_ram\_02e0f308、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e0fa4a](0x2e0fa4a.c) | `FUN_ram_02e0fa4a` | 功能未能确认；调用 FUN\_ram\_02e0f934。 | 待确认 | — |
| [0x2e0fa92](0x2e0fa92.c) | `FUN_ram_02e0fa92` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x100 处的操作。 | 待确认 | — |
| [0x2e0fc54](0x2e0fc54.c) | `FUN_ram_02e0fc54` | 功能未能确认。 | 待确认 | — |
| [0x2e0fc9a](0x2e0fc9a.c) | `FUN_ram_02e0fc9a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e0fca2](0x2e0fca2.c) | `FUN_ram_02e0fca2` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e0fcc4](0x2e0fcc4.c) | `FUN_ram_02e0fcc4` | 直接返回常量 0。 | 已注释 | — |
| [0x2e0fcce](0x2e0fcce.c) | `FUN_ram_02e0fcce` | 功能未能确认。 | 待确认 | — |
| [0x2e0fce0](0x2e0fce0.c) | `FUN_ram_02e0fce0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e0fcf4](0x2e0fcf4.c) | `FUN_ram_02e0fcf4` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e0fd52](0x2e0fd52.c) | `FUN_ram_02e0fd52` | 功能未能确认；通过 param\_2 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2e0fd9c](0x2e0fd9c.c) | `FUN_ram_02e0fd9c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e0fe8a](0x2e0fe8a.c) | `FUN_ram_02e0fe8a` | 功能未能确认；可见将 0x1e 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x2e0ff58](0x2e0ff58.c) | `FUN_ram_02e0ff58` | 功能未能确认；可见将 0 写入 iVar9 偏移 0x80 处的操作。 | 待确认 | — |
| [0x2e100a0](0x2e100a0.c) | `FUN_ram_02e100a0` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e100c8](0x2e100c8.c) | `FUN_ram_02e100c8` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x168 处的操作。 | 待确认 | — |
| [0x2e10172](0x2e10172.c) | `FUN_ram_02e10172` | 功能未能确认；调用 FUN\_ram\_02e100c8。 | 待确认 | — |
| [0x2e101a0](0x2e101a0.c) | `FUN_ram_02e101a0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x188 处的操作。 | 待确认 | — |
| [0x2e10244](0x2e10244.c) | `FUN_ram_02e10244` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x164 处的操作。 | 待确认 | — |
| [0x2e102aa](0x2e102aa.c) | `FUN_ram_02e102aa` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x164 处的操作。 | 待确认 | — |
| [0x2e102e4](0x2e102e4.c) | `FUN_ram_02e102e4` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e1031a](0x2e1031a.c) | `FUN_ram_02e1031a` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e103be](0x2e103be.c) | `FUN_ram_02e103be` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x150 处的操作。 | 待确认 | — |
| [0x2e1042e](0x2e1042e.c) | `FUN_ram_02e1042e` | 功能未能确认；检查 uVar2 与掩码 0x1ff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e104bc](0x2e104bc.c) | `FUN_ram_02e104bc` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02d1b476。 | 待确认 | — |
| [0x2e10562](0x2e10562.c) | `FUN_ram_02e10562` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e105be](0x2e105be.c) | `FUN_ram_02e105be` | 功能未能确认；调用 FUN\_ram\_02e6a5da、FUN\_ram\_02e0fc54。 | 待确认 | — |
| [0x2e108ee](0x2e108ee.c) | `FUN_ram_02e108ee` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x11c 处的操作。 | 待确认 | — |
| [0x2e10cde](0x2e10cde.c) | `FUN_ram_02e10cde` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x1a8 处的操作。 | 待确认 | — |
| [0x2e1110e](0x2e1110e.c) | `FUN_ram_02e1110e` | 功能未能确认；可见将 0x1e 写入 param\_1 偏移 0x118 处的操作。 | 待确认 | — |
| [0x2e1146e](0x2e1146e.c) | `FUN_ram_02e1146e` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e11494](0x2e11494.c) | `FUN_ram_02e11494` | 直接返回常量 0。 | 已注释 | — |
| [0x2e1149e](0x2e1149e.c) | `FUN_ram_02e1149e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x3718 处的操作。 | 待确认 | — |
| [0x2e114d8](0x2e114d8.c) | `FUN_ram_02e114d8` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x2f40 处的操作。 | 待确认 | — |
| [0x2e1153e](0x2e1153e.c) | `FUN_ram_02e1153e` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e1155e](0x2e1155e.c) | `FUN_ram_02e1155e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e11572](0x2e11572.c) | `FUN_ram_02e11572` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e115ae](0x2e115ae.c) | `FUN_ram_02e115ae` | 功能未能确认。 | 待确认 | — |
| [0x2e115c4](0x2e115c4.c) | `FUN_ram_02e115c4` | 功能未能确认；可见将 0x2000 写入 param\_1 偏移 0x37a0 处的操作。 | 待确认 | — |
| [0x2e11624](0x2e11624.c) | `FUN_ram_02e11624` | 功能未能确认。 | 待确认 | — |
| [0x2e1163a](0x2e1163a.c) | `FUN_ram_02e1163a` | 功能未能确认。 | 待确认 | — |
| [0x2e116f4](0x2e116f4.c) | `FUN_ram_02e116f4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e11758](0x2e11758.c) | `FUN_ram_02e11758` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x29e8 处的操作。 | 待确认 | — |
| [0x2e1179a](0x2e1179a.c) | `FUN_ram_02e1179a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x3855 处的操作。 | 待确认 | — |
| [0x2e118b4](0x2e118b4.c) | `FUN_ram_02e118b4` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x3855 处的操作。 | 待确认 | — |
| [0x2e1198c](0x2e1198c.c) | `FUN_ram_02e1198c` | 功能未能确认；可见将 0xffffffff 写入 iVar2 偏移 0x37c0 处的操作。 | 待确认 | — |
| [0x2e119b6](0x2e119b6.c) | `FUN_ram_02e119b6` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x3720 处的操作。 | 待确认 | — |
| [0x2e11ac4](0x2e11ac4.c) | `FUN_ram_02e11ac4` | 功能未能确认；可见将 0 写入 iVar6 偏移 0x376c 处的操作。 | 待确认 | — |
| [0x2e11c52](0x2e11c52.c) | `FUN_ram_02e11c52` | 功能未能确认；可见将 2 写入 iVar5 偏移 0x3720 处的操作。 | 待确认 | — |
| [0x2e11cbc](0x2e11cbc.c) | `FUN_ram_02e11cbc` | 功能未能确认；可见将 0xff 写入 puVar1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2e12200](0x2e12200.c) | `FUN_ram_02e12200` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02d8b424。 | 待确认 | — |
| [0x2e1231c](0x2e1231c.c) | `FUN_ram_02e1231c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2e123a2](0x2e123a2.c) | `FUN_ram_02e123a2` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e124e0](0x2e124e0.c) | `FUN_ram_02e124e0` | 功能未能确认；可见将 param\_2 写入 iVar5 偏移 0x37c0 处的操作。 | 待确认 | — |
| [0x2e12770](0x2e12770.c) | `FUN_ram_02e12770` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 0x37c4 处的操作。 | 待确认 | — |
| [0x2e127ca](0x2e127ca.c) | `FUN_ram_02e127ca` | 功能未能确认；调用 FUN\_ram\_02d7f906、FUN\_ram\_02e124e0。 | 待确认 | — |
| [0x2e1280a](0x2e1280a.c) | `FUN_ram_02e1280a` | 功能未能确认；可见将 1 写入 param\_3 偏移 0x2f37 处的操作。 | 待确认 | — |
| [0x2e128dc](0x2e128dc.c) | `FUN_ram_02e128dc` | 功能未能确认；可见将 0xffffffff 写入 param\_2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e12c8e](0x2e12c8e.c) | `FUN_ram_02e12c8e` | 功能未能确认；检查 local\_5c 与掩码 0x8000000 按位与的结果是否为零。 | 待确认 | — |
| [0x2e12d9e](0x2e12d9e.c) | `FUN_ram_02e12d9e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x68 处的操作。 | 待确认 | — |
| [0x2e12e5c](0x2e12e5c.c) | `FUN_ram_02e12e5c` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e12e84](0x2e12e84.c) | `FUN_ram_02e12e84` | 功能未能确认；可见将 3 写入 param\_1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2e12f44](0x2e12f44.c) | `FUN_ram_02e12f44` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2e13026](0x2e13026.c) | `FUN_ram_02e13026` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x29e8 处的操作。 | 待确认 | — |
| [0x2e132f6](0x2e132f6.c) | `FUN_ram_02e132f6` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x37f6 处的操作。 | 待确认 | — |
| [0x2e135c8](0x2e135c8.c) | `FUN_ram_02e135c8` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e13664](0x2e13664.c) | `FUN_ram_02e13664` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f4 处的操作。 | 待确认 | — |
| [0x2e137e0](0x2e137e0.c) | `FUN_ram_02e137e0` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f4 处的操作。 | 待确认 | — |
| [0x2e13922](0x2e13922.c) | `FUN_ram_02e13922` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x37f5 处的操作。 | 待确认 | — |
| [0x2e13a8e](0x2e13a8e.c) | `FUN_ram_02e13a8e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f7 处的操作。 | 待确认 | — |
| [0x2e13b94](0x2e13b94.c) | `FUN_ram_02e13b94` | 功能未能确认；根据 \*(undefined4 \*)(iVar9 + 0x1dc) 分派处理分支。 | 待确认 | — |
| [0x2e13d80](0x2e13d80.c) | `FUN_ram_02e13d80` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f8 处的操作。 | 待确认 | — |
| [0x2e13e88](0x2e13e88.c) | `FUN_ram_02e13e88` | 功能未能确认；根据 \*(undefined4 \*)(iVar5 + 0xdc) 分派处理分支。 | 待确认 | — |
| [0x2e14110](0x2e14110.c) | `FUN_ram_02e14110` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f9 处的操作。 | 待确认 | — |
| [0x2e14216](0x2e14216.c) | `FUN_ram_02e14216` | 功能未能确认；调用 FUN\_ram\_02d1b476、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e143b2](0x2e143b2.c) | `FUN_ram_02e143b2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x37e8 处的操作。 | 待确认 | — |
| [0x2e149fe](0x2e149fe.c) | `FUN_ram_02e149fe` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02d7f4dc。 | 待确认 | — |
| [0x2e14aa4](0x2e14aa4.c) | `FUN_ram_02e14aa4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38a4 处的操作。 | 待确认 | — |
| [0x2e14b20](0x2e14b20.c) | `FUN_ram_02e14b20` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x3878 处的操作。 | 待确认 | — |
| [0x2e14b64](0x2e14b64.c) | `FUN_ram_02e14b64` | 功能未能确认；可见将 0 写入 iVar4 偏移 0x3770 处的操作。 | 待确认 | — |
| [0x2e14cbc](0x2e14cbc.c) | `FUN_ram_02e14cbc` | 功能未能确认；根据 \*(byte \*)(iVar3 + 0x3774) 分派处理分支。 | 待确认 | — |
| [0x2e14fb0](0x2e14fb0.c) | `FUN_ram_02e14fb0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e15082](0x2e15082.c) | `FUN_ram_02e15082` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e15152](0x2e15152.c) | `FUN_ram_02e15152` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e15222](0x2e15222.c) | `FUN_ram_02e15222` | 功能未能确认；调用 FUN\_ram\_02e14fb0、FUN\_ram\_02e15082。 | 待确认 | — |
| [0x2e15262](0x2e15262.c) | `FUN_ram_02e15262` | 功能未能确认。 | 待确认 | — |
| [0x2e1530c](0x2e1530c.c) | `FUN_ram_02e1530c` | 功能未能确认；调用 FUN\_ram\_02d10ba6、FUN\_ram\_02e1c2be。 | 待确认 | — |
| [0x2e154ce](0x2e154ce.c) | `FUN_ram_02e154ce` | 功能未能确认；可见将 0 写入 param\_1 偏移 1 处的操作。 | 待确认 | — |
| [0x2e15938](0x2e15938.c) | `FUN_ram_02e15938` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x2a49 处的操作。 | 待确认 | — |
| [0x2e15bc6](0x2e15bc6.c) | `FUN_ram_02e15bc6` | 功能未能确认；可见将 0 写入 iVar12 偏移 0x376c 处的操作。 | 待确认 | — |
| [0x2e16396](0x2e16396.c) | `FUN_ram_02e16396` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37f0 处的操作。 | 待确认 | — |
| [0x2e163c6](0x2e163c6.c) | `FUN_ram_02e163c6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x371f 处的操作。 | 待确认 | — |
| [0x2e163e4](0x2e163e4.c) | `FUN_ram_02e163e4` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3774 处的操作。 | 待确认 | — |
| [0x2e16422](0x2e16422.c) | `FUN_ram_02e16422` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37d0 处的操作。 | 待确认 | — |
| [0x2e16708](0x2e16708.c) | `FUN_ram_02e16708` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x37d0 处的操作。 | 待确认 | — |
| [0x2e16bc2](0x2e16bc2.c) | `FUN_ram_02e16bc2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e16bfa](0x2e16bfa.c) | `FUN_ram_02e16bfa` | 功能未能确认；调用 FUN\_ram\_02e16bc2、FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e16f06](0x2e16f06.c) | `FUN_ram_02e16f06` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2e16f76](0x2e16f76.c) | `FUN_ram_02e16f76` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e16f90](0x2e16f90.c) | `FUN_ram_02e16f90` | 功能未能确认；调用 FUN\_ram\_02e16f76。 | 待确认 | — |
| [0x2e16fec](0x2e16fec.c) | `FUN_ram_02e16fec` | 功能未能确认；调用 FUN\_ram\_02e16f76。 | 待确认 | — |
| [0x2e17030](0x2e17030.c) | `FUN_ram_02e17030` | 功能未能确认；调用 FUN\_ram\_02e16f76。 | 待确认 | — |
| [0x2e17062](0x2e17062.c) | `FUN_ram_02e17062` | 功能未能确认；调用 FUN\_ram\_02e16f76。 | 待确认 | — |
| [0x2e17088](0x2e17088.c) | `FUN_ram_02e17088` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e170a2](0x2e170a2.c) | `FUN_ram_02e170a2` | 功能未能确认。 | 待确认 | — |
| [0x2e170ba](0x2e170ba.c) | `FUN_ram_02e170ba` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e170e4](0x2e170e4.c) | `FUN_ram_02e170e4` | 直接返回常量 0。 | 已注释 | — |
| [0x2e170ee](0x2e170ee.c) | `FUN_ram_02e170ee` | 直接返回常量 0。 | 已注释 | — |
| [0x2e170f8](0x2e170f8.c) | `FUN_ram_02e170f8` | 直接返回常量 0。 | 已注释 | — |
| [0x2e17102](0x2e17102.c) | `FUN_ram_02e17102` | 直接返回常量 0。 | 已注释 | — |
| [0x2e1710c](0x2e1710c.c) | `FUN_ram_02e1710c` | 直接返回常量 0。 | 已注释 | — |
| [0x2e17116](0x2e17116.c) | `FUN_ram_02e17116` | 功能未能确认。 | 待确认 | — |
| [0x2e1712e](0x2e1712e.c) | `FUN_ram_02e1712e` | 功能未能确认；调用 FUN\_ram\_02d9c2a4。 | 待确认 | — |
| [0x2e17152](0x2e17152.c) | `FUN_ram_02e17152` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e17274](0x2e17274.c) | `FUN_ram_02e17274` | 直接返回常量 0。 | 已注释 | — |
| [0x2e1727e](0x2e1727e.c) | `FUN_ram_02e1727e` | 直接返回常量 0。 | 已注释 | — |
| [0x2e17288](0x2e17288.c) | `FUN_ram_02e17288` | 功能未能确认。 | 待确认 | — |
| [0x2e172aa](0x2e172aa.c) | `FUN_ram_02e172aa` | 功能未能确认。 | 待确认 | — |
| [0x2e172d0](0x2e172d0.c) | `FUN_ram_02e172d0` | 功能未能确认；检查 uVar3 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x2e1751a](0x2e1751a.c) | `FUN_ram_02e1751a` | 功能未能确认；调用 FUN\_ram\_02e170ba、FUN\_ram\_02da39b6。 | 待确认 | — |
| [0x2e1763a](0x2e1763a.c) | `FUN_ram_02e1763a` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x778 处的操作。 | 待确认 | — |
| [0x2e1777a](0x2e1777a.c) | `FUN_ram_02e1777a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e1798c](0x2e1798c.c) | `FUN_ram_02e1798c` | 功能未能确认；调用 FUN\_ram\_02dc7414。 | 待确认 | — |
| [0x2e179c0](0x2e179c0.c) | `FUN_ram_02e179c0` | 功能未能确认；调用 FUN\_ram\_02da39b6、FUN\_ram\_02e1798c。 | 待确认 | — |
| [0x2e17b2c](0x2e17b2c.c) | `FUN_ram_02e17b2c` | 功能未能确认；调用 FUN\_ram\_02e172d0、FUN\_ram\_02d1acd0。 | 待确认 | — |
| [0x2e17bc4](0x2e17bc4.c) | `FUN_ram_02e17bc4` | 功能未能确认。 | 待确认 | — |
| [0x2e17bd8](0x2e17bd8.c) | `FUN_ram_02e17bd8` | 功能未能确认。 | 待确认 | — |
| [0x2e17be6](0x2e17be6.c) | `FUN_ram_02e17be6` | 功能未能确认。 | 待确认 | — |
| [0x2e17bf4](0x2e17bf4.c) | `FUN_ram_02e17bf4` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e17c0c](0x2e17c0c.c) | `FUN_ram_02e17c0c` | 功能未能确认。 | 待确认 | — |
| [0x2e17c82](0x2e17c82.c) | `FUN_ram_02e17c82` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e17cac](0x2e17cac.c) | `FUN_ram_02e17cac` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2e17d5c](0x2e17d5c.c) | `FUN_ram_02e17d5c` | 功能未能确认；调用 FUN\_ram\_02dc98a0。 | 待确认 | — |
| [0x2e17fba](0x2e17fba.c) | `FUN_ram_02e17fba` | 功能未能确认；检查条件 param\_1 &lt; 0x80。 | 待确认 | — |
| [0x2e18052](0x2e18052.c) | `FUN_ram_02e18052` | 功能未能确认；检查条件 param\_1\[3\] == 0。 | 待确认 | — |
| [0x2e180e6](0x2e180e6.c) | `FUN_ram_02e180e6` | 功能未能确认；调用 FUN\_ram\_02e18052、FUN\_ram\_02e17fba。 | 待确认 | — |
| [0x2e1814e](0x2e1814e.c) | `FUN_ram_02e1814e` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x72c 处的操作。 | 待确认 | — |
| [0x2e182e2](0x2e182e2.c) | `FUN_ram_02e182e2` | 功能未能确认；调用 FUN\_ram\_02dc98a0、FUN\_ram\_02dc98ec。 | 待确认 | — |
| [0x2e1834e](0x2e1834e.c) | `FUN_ram_02e1834e` | 功能未能确认；调用 FUN\_ram\_02dc98a0、FUN\_ram\_02dc98ec。 | 待确认 | — |
| [0x2e1855a](0x2e1855a.c) | `FUN_ram_02e1855a` | 功能未能确认；调用 FUN\_ram\_02e1834e。 | 待确认 | — |
| [0x2e185aa](0x2e185aa.c) | `FUN_ram_02e185aa` | 功能未能确认；调用 FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e1890c](0x2e1890c.c) | `FUN_ram_02e1890c` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e18b84](0x2e18b84.c) | `FUN_ram_02e18b84` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e18e3e](0x2e18e3e.c) | `FUN_ram_02e18e3e` | 功能未能确认；调用 FUN\_ram\_02e1855a、FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1915a](0x2e1915a.c) | `FUN_ram_02e1915a` | 功能未能确认；调用 FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e192d6](0x2e192d6.c) | `FUN_ram_02e192d6` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e19864](0x2e19864.c) | `FUN_ram_02e19864` | 功能未能确认；调用 FUN\_ram\_02e17152、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e19b74](0x2e19b74.c) | `FUN_ram_02e19b74` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e19d52](0x2e19d52.c) | `FUN_ram_02e19d52` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e19b74。 | 待确认 | — |
| [0x2e19ffa](0x2e19ffa.c) | `FUN_ram_02e19ffa` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e1a2c2](0x2e1a2c2.c) | `FUN_ram_02e1a2c2` | 功能未能确认；调用 FUN\_ram\_02e19d52、FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1a35a](0x2e1a35a.c) | `FUN_ram_02e1a35a` | 功能未能确认；调用 FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e1a5dc](0x2e1a5dc.c) | `FUN_ram_02e1a5dc` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1a828](0x2e1a828.c) | `FUN_ram_02e1a828` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1ab0c](0x2e1ab0c.c) | `FUN_ram_02e1ab0c` | 功能未能确认；调用 FUN\_ram\_02e1855a。 | 待确认 | — |
| [0x2e1ad14](0x2e1ad14.c) | `FUN_ram_02e1ad14` | 功能未能确认；可见返回表达式 iVar3 != 0。 | 待确认 | — |
| [0x2e1b006](0x2e1b006.c) | `FUN_ram_02e1b006` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1b336](0x2e1b336.c) | `FUN_ram_02e1b336` | 功能未能确认；检查条件 param\_3 == 8。 | 待确认 | — |
| [0x2e1b706](0x2e1b706.c) | `FUN_ram_02e1b706` | 功能未能确认。 | 待确认 | — |
| [0x2e1b78a](0x2e1b78a.c) | `FUN_ram_02e1b78a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e1b7b0](0x2e1b7b0.c) | `FUN_ram_02e1b7b0` | 功能未能确认；调用 FUN\_ram\_02e182e2。 | 待确认 | — |
| [0x2e1beb8](0x2e1beb8.c) | `FUN_ram_02e1beb8` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e1bf56](0x2e1bf56.c) | `FUN_ram_02e1bf56` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e1bf86](0x2e1bf86.c) | `FUN_ram_02e1bf86` | 功能未能确认。 | 待确认 | — |
| [0x2e1c012](0x2e1c012.c) | `FUN_ram_02e1c012` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e16f76。 | 待确认 | — |
| [0x2e1c208](0x2e1c208.c) | `FUN_ram_02e1c208` | 功能未能确认。 | 待确认 | — |
| [0x2e1c226](0x2e1c226.c) | `FUN_ram_02e1c226` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e1c236](0x2e1c236.c) | `FUN_ram_02e1c236` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02da39a8。 | 待确认 | — |
| [0x2e1c2be](0x2e1c2be.c) | `FUN_ram_02e1c2be` | 功能未能确认；调用 FUN\_ram\_02d10d20、FUN\_ram\_02e1b78a。 | 待确认 | — |
| [0x2e1c32e](0x2e1c32e.c) | `FUN_ram_02e1c32e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2e1c35a](0x2e1c35a.c) | `FUN_ram_02e1c35a` | 功能未能确认。 | 待确认 | — |
| [0x2e1c390](0x2e1c390.c) | `FUN_ram_02e1c390` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2e1c484](0x2e1c484.c) | `FUN_ram_02e1c484` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e1c660](0x2e1c660.c) | `FUN_ram_02e1c660` | 功能未能确认；调用 FUN\_ram\_02e17d5c、FUN\_ram\_02e1814e。 | 待确认 | — |
| [0x2e1c782](0x2e1c782.c) | `FUN_ram_02e1c782` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2e1c91c](0x2e1c91c.c) | `FUN_ram_02e1c91c` | 功能未能确认。 | 待确认 | — |
| [0x2e1c93c](0x2e1c93c.c) | `FUN_ram_02e1c93c` | 功能未能确认。 | 待确认 | — |
| [0x2e1c964](0x2e1c964.c) | `FUN_ram_02e1c964` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e1c9d6](0x2e1c9d6.c) | `FUN_ram_02e1c9d6` | 功能未能确认；调用 FUN\_ram\_02dc78dc。 | 待确认 | — |
| [0x2e1ca3c](0x2e1ca3c.c) | `FUN_ram_02e1ca3c` | 功能未能确认；调用 FUN\_ram\_02da39b6。 | 待确认 | — |
| [0x2e1ca5c](0x2e1ca5c.c) | `FUN_ram_02e1ca5c` | 功能未能确认；调用 FUN\_ram\_02da39b6。 | 待确认 | — |
| [0x2e1ca80](0x2e1ca80.c) | `FUN_ram_02e1ca80` | 功能未能确认；调用 FUN\_ram\_02e1ca5c。 | 待确认 | — |
| [0x2e1cb06](0x2e1cb06.c) | `FUN_ram_02e1cb06` | 功能未能确认；调用 FUN\_ram\_02da39a8。 | 待确认 | — |
| [0x2e1cb94](0x2e1cb94.c) | `FUN_ram_02e1cb94` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2e1cbfa](0x2e1cbfa.c) | `FUN_ram_02e1cbfa` | 功能未能确认。 | 待确认 | — |
| [0x2e1cc1a](0x2e1cc1a.c) | `FUN_ram_02e1cc1a` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e1cdd0](0x2e1cdd0.c) | `FUN_ram_02e1cdd0` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e1cfc0](0x2e1cfc0.c) | `FUN_ram_02e1cfc0` | 功能未能确认；检查条件 param\_3 == 2。 | 待确认 | — |
| [0x2e1cfe2](0x2e1cfe2.c) | `FUN_ram_02e1cfe2` | 功能未能确认；检查条件 param\_1 == 0x10。 | 待确认 | — |
| [0x2e1d018](0x2e1d018.c) | `FUN_ram_02e1d018` | 功能未能确认；检查条件 param\_1 == 0x81。 | 待确认 | — |
| [0x2e1d07c](0x2e1d07c.c) | `FUN_ram_02e1d07c` | 功能未能确认；检查条件 param\_1 == 0x81。 | 待确认 | — |
| [0x2e1d0ea](0x2e1d0ea.c) | `FUN_ram_02e1d0ea` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e1d1d8](0x2e1d1d8.c) | `FUN_ram_02e1d1d8` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x2e1d2c0](0x2e1d2c0.c) | `FUN_ram_02e1d2c0` | 功能未能确认；根据 \*param\_2 分派处理分支。 | 待确认 | — |
| [0x2e1d364](0x2e1d364.c) | `FUN_ram_02e1d364` | 直接返回常量 0xffffffda。 | 已注释 | — |
| [0x2e1d370](0x2e1d370.c) | `FUN_ram_02e1d370` | 功能未能确认。 | 待确认 | — |
| [0x2e1d38c](0x2e1d38c.c) | `FUN_ram_02e1d38c` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e1d3a0](0x2e1d3a0.c) | `FUN_ram_02e1d3a0` | 功能未能确认；调用 FUN\_ram\_02d10d20。 | 待确认 | — |
| [0x2e1d3dc](0x2e1d3dc.c) | `FUN_ram_02e1d3dc` | 功能未能确认。 | 待确认 | — |
| [0x2e1d3f2](0x2e1d3f2.c) | `FUN_ram_02e1d3f2` | 功能未能确认。 | 待确认 | — |
| [0x2e1d420](0x2e1d420.c) | `FUN_ram_02e1d420` | 功能未能确认。 | 待确认 | — |
| [0x2e1d43c](0x2e1d43c.c) | `FUN_ram_02e1d43c` | 功能未能确认；通过 param\_1 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2e1d4a2](0x2e1d4a2.c) | `FUN_ram_02e1d4a2` | 功能未能确认；可见将 0xffffffff 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e1d51c](0x2e1d51c.c) | `FUN_ram_02e1d51c` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x6f8 处的操作。 | 待确认 | — |
| [0x2e1d7ec](0x2e1d7ec.c) | `FUN_ram_02e1d7ec` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2e1dbe2](0x2e1dbe2.c) | `FUN_ram_02e1dbe2` | 功能未能确认；可见将 0 写入 puVar8 偏移 7 处的操作。 | 待确认 | — |
| [0x2e1e192](0x2e1e192.c) | `FUN_ram_02e1e192` | 功能未能确认；可见将 param\_4 写入 iVar9 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e1e650](0x2e1e650.c) | `FUN_ram_02e1e650` | 功能未能确认；可见将 0xffffffff 写入 param\_3 偏移 4 处的操作。 | 待确认 | — |
| [0x2e1e6ba](0x2e1e6ba.c) | `FUN_ram_02e1e6ba` | 功能未能确认；通过 iVar3 + 0x30 处的函数指针间接调用。 | 待确认 | — |
| [0x2e1e712](0x2e1e712.c) | `FUN_ram_02e1e712` | 功能未能确认；调用 FUN\_ram\_02e66404、FUN\_ram\_02e662d6。 | 待确认 | — |
| [0x2e1e75a](0x2e1e75a.c) | `FUN_ram_02e1e75a` | 功能未能确认；可见将 param\_1 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e1e79e](0x2e1e79e.c) | `FUN_ram_02e1e79e` | 功能未能确认；可见将 0xffffffff 写入 iVar4 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e1e828](0x2e1e828.c) | `FUN_ram_02e1e828` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e1e864](0x2e1e864.c) | `FUN_ram_02e1e864` | 功能未能确认；检查条件 param\_2 &lt; 1。 | 待确认 | — |
| [0x2e1e97c](0x2e1e97c.c) | `FUN_ram_02e1e97c` | 功能未能确认；检查条件 param\_4 &lt; 0。 | 待确认 | — |
| [0x2e1eb96](0x2e1eb96.c) | `FUN_ram_02e1eb96` | 功能未能确认；调用 FUN\_ram\_02e6641c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e1ebf2](0x2e1ebf2.c) | `FUN_ram_02e1ebf2` | 功能未能确认；可见返回表达式 uVar2 \| 1。 | 待确认 | — |
| [0x2e1ec48](0x2e1ec48.c) | `FUN_ram_02e1ec48` | 功能未能确认；可见将 1 写入 iVar10 偏移 0x1e 处的操作。 | 待确认 | — |
| [0x2e1ef52](0x2e1ef52.c) | `FUN_ram_02e1ef52` | 功能未能确认；可见将 48000 写入 param\_2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2e1f014](0x2e1f014.c) | `FUN_ram_02e1f014` | 功能未能确认；通过 param\_1 + 0x2c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e1fa84](0x2e1fa84.c) | `FUN_ram_02e1fa84` | 功能未能确认；调用 FUN\_ram\_02e1d51c。 | 待确认 | — |
| [0x2e1fab8](0x2e1fab8.c) | `FUN_ram_02e1fab8` | 功能未能确认；调用 FUN\_ram\_02e1d51c。 | 待确认 | — |
| [0x2e1faf2](0x2e1faf2.c) | `FUN_ram_02e1faf2` | 功能未能确认。 | 待确认 | — |
| [0x2e1fb04](0x2e1fb04.c) | `FUN_ram_02e1fb04` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e1fb1e](0x2e1fb1e.c) | `FUN_ram_02e1fb1e` | 功能未能确认；调用 FUN\_ram\_02d1a22a、FUN\_ram\_02d19e58。 | 待确认 | — |
| [0x2e1fb64](0x2e1fb64.c) | `FUN_ram_02e1fb64` | 功能未能确认；调用 FUN\_ram\_02e1e864。 | 待确认 | — |
| [0x2e1fb8a](0x2e1fb8a.c) | `FUN_ram_02e1fb8a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e1fc3e](0x2e1fc3e.c) | `FUN_ram_02e1fc3e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e662d6。 | 待确认 | — |
| [0x2e1fca2](0x2e1fca2.c) | `FUN_ram_02e1fca2` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x8c 处的操作。 | 待确认 | — |
| [0x2e1fd8a](0x2e1fd8a.c) | `FUN_ram_02e1fd8a` | 功能未能确认；调用 FUN\_ram\_02d7f4a4、FUN\_ram\_02da36c2。 | 待确认 | — |
| [0x2e1fe1a](0x2e1fe1a.c) | `FUN_ram_02e1fe1a` | 功能未能确认；调用 FUN\_ram\_02e1fd8a。 | 待确认 | — |
| [0x2e1fe34](0x2e1fe34.c) | `FUN_ram_02e1fe34` | 功能未能确认；可见将 param\_4 写入 param\_1 偏移 0x37c 处的操作。 | 待确认 | — |
| [0x2e1fe78](0x2e1fe78.c) | `FUN_ram_02e1fe78` | 功能未能确认；调用 FUN\_ram\_02e1fd8a。 | 待确认 | — |
| [0x2e1fe90](0x2e1fe90.c) | `FUN_ram_02e1fe90` | 功能未能确认。 | 待确认 | — |
| [0x2e1feb6](0x2e1feb6.c) | `FUN_ram_02e1feb6` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e200c0](0x2e200c0.c) | `FUN_ram_02e200c0` | 功能未能确认。 | 待确认 | — |
| [0x2e2011a](0x2e2011a.c) | `FUN_ram_02e2011a` | 功能未能确认。 | 待确认 | — |
| [0x2e2013e](0x2e2013e.c) | `FUN_ram_02e2013e` | 功能未能确认。 | 待确认 | — |
| [0x2e20152](0x2e20152.c) | `FUN_ram_02e20152` | 功能未能确认。 | 待确认 | — |
| [0x2e201f8](0x2e201f8.c) | `FUN_ram_02e201f8` | 功能未能确认。 | 待确认 | — |
| [0x2e2020c](0x2e2020c.c) | `FUN_ram_02e2020c` | 功能未能确认；可见将 param\_2 写入 iVar3 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e20302](0x2e20302.c) | `FUN_ram_02e20302` | 功能未能确认；调用 FUN\_ram\_02e2020c、FUN\_ram\_02e663c8。 | 待确认 | — |
| [0x2e20324](0x2e20324.c) | `FUN_ram_02e20324` | 功能未能确认；可见将 param\_2 写入 iVar5 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e20402](0x2e20402.c) | `FUN_ram_02e20402` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e20446](0x2e20446.c) | `FUN_ram_02e20446` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e20486](0x2e20486.c) | `FUN_ram_02e20486` | 功能未能确认；可见将 0 写入 param\_2 偏移 6 处的操作。 | 待确认 | — |
| [0x2e204ca](0x2e204ca.c) | `FUN_ram_02e204ca` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e20542](0x2e20542.c) | `FUN_ram_02e20542` | 功能未能确认；调用 FUN\_ram\_02e46ab6、FUN\_ram\_02d1b5ec。 | 待确认 | — |
| [0x2e205b4](0x2e205b4.c) | `FUN_ram_02e205b4` | 功能未能确认；根据 pbVar14\[5\] 分派处理分支。 | 待确认 | — |
| [0x2e2116c](0x2e2116c.c) | `FUN_ram_02e2116c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2123a](0x2e2123a.c) | `FUN_ram_02e2123a` | 功能未能确认；可见将 0 写入 iVar3 偏移 8 处的操作。 | 待确认 | — |
| [0x2e21338](0x2e21338.c) | `FUN_ram_02e21338` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e21362](0x2e21362.c) | `FUN_ram_02e21362` | 功能未能确认；可见将 2 写入 puVar7 偏移 1 处的操作。 | 待确认 | — |
| [0x2e21462](0x2e21462.c) | `FUN_ram_02e21462` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x2e21544](0x2e21544.c) | `FUN_ram_02e21544` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2156c](0x2e2156c.c) | `FUN_ram_02e2156c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e215b6](0x2e215b6.c) | `FUN_ram_02e215b6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e215de](0x2e215de.c) | `FUN_ram_02e215de` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e21544。 | 待确认 | — |
| [0x2e21652](0x2e21652.c) | `FUN_ram_02e21652` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e21688](0x2e21688.c) | `FUN_ram_02e21688` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e216be](0x2e216be.c) | `FUN_ram_02e216be` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e215b6。 | 待确认 | — |
| [0x2e2171a](0x2e2171a.c) | `FUN_ram_02e2171a` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x42 处的操作。 | 待确认 | — |
| [0x2e21744](0x2e21744.c) | `FUN_ram_02e21744` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x41 处的操作。 | 待确认 | — |
| [0x2e21770](0x2e21770.c) | `FUN_ram_02e21770` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e21966](0x2e21966.c) | `FUN_ram_02e21966` | 将调用转交给 FUN\_ram\_02e1fa84，不传入参数。 | 已注释 | — |
| [0x2e2198a](0x2e2198a.c) | `FUN_ram_02e2198a` | 将调用转交给 FUN\_ram\_02e1fab8，不传入参数。 | 已注释 | — |
| [0x2e219ae](0x2e219ae.c) | `FUN_ram_02e219ae` | 将调用转交给 FUN\_ram\_02de7e5e，不传入参数。 | 已注释 | — |
| [0x2e219d2](0x2e219d2.c) | `FUN_ram_02e219d2` | 功能未能确认；调用 FUN\_ram\_02e1fe1a、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e21a12](0x2e21a12.c) | `FUN_ram_02e21a12` | 功能未能确认；调用 FUN\_ram\_02de8576、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e21a52](0x2e21a52.c) | `FUN_ram_02e21a52` | 功能未能确认；调用 FUN\_ram\_02ddd254。 | 待确认 | — |
| [0x2e21a76](0x2e21a76.c) | `FUN_ram_02e21a76` | 功能未能确认；调用 FUN\_ram\_02d10ba6、FUN\_ram\_02d19dc6。 | 待确认 | — |
| [0x2e21afa](0x2e21afa.c) | `FUN_ram_02e21afa` | 功能未能确认；检查条件 param\_2 &lt; 0x180。 | 待确认 | — |
| [0x2e21b10](0x2e21b10.c) | `FUN_ram_02e21b10` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x23c 处的操作。 | 待确认 | — |
| [0x2e21b94](0x2e21b94.c) | `FUN_ram_02e21b94` | 功能未能确认；调用 FUN\_ram\_02e1d370、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e21bc2](0x2e21bc2.c) | `FUN_ram_02e21bc2` | 功能未能确认；调用 FUN\_ram\_02de64d2、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e21bf0](0x2e21bf0.c) | `FUN_ram_02e21bf0` | 将调用转交给 FUN\_ram\_02e21afa。 | 已注释 | — |
| [0x2e21c0c](0x2e21c0c.c) | `FUN_ram_02e21c0c` | 将调用转交给 FUN\_ram\_02e21afa。 | 已注释 | — |
| [0x2e21c28](0x2e21c28.c) | `FUN_ram_02e21c28` | 功能未能确认；调用 FUN\_ram\_02e21afa。 | 待确认 | — |
| [0x2e21c66](0x2e21c66.c) | `FUN_ram_02e21c66` | 功能未能确认；调用 FUN\_ram\_02e21afa。 | 待确认 | — |
| [0x2e21ca4](0x2e21ca4.c) | `FUN_ram_02e21ca4` | 功能未能确认。 | 待确认 | — |
| [0x2e21cc4](0x2e21cc4.c) | `FUN_ram_02e21cc4` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2e21e84](0x2e21e84.c) | `FUN_ram_02e21e84` | 功能未能确认；调用 FUN\_ram\_02e21ca4、FUN\_ram\_02e21cc4。 | 待确认 | — |
| [0x2e21ef2](0x2e21ef2.c) | `FUN_ram_02e21ef2` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e21ff0](0x2e21ff0.c) | `FUN_ram_02e21ff0` | 功能未能确认；调用 FUN\_ram\_02e6c11e。 | 待确认 | — |
| [0x2e22240](0x2e22240.c) | `FUN_ram_02e22240` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e21ca4。 | 待确认 | — |
| [0x2e22560](0x2e22560.c) | `FUN_ram_02e22560` | 功能未能确认。 | 待确认 | — |
| [0x2e22588](0x2e22588.c) | `FUN_ram_02e22588` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2e22644](0x2e22644.c) | `FUN_ram_02e22644` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e2264c](0x2e2264c.c) | `FUN_ram_02e2264c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22670](0x2e22670.c) | `FUN_ram_02e22670` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22694](0x2e22694.c) | `FUN_ram_02e22694` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e226b8](0x2e226b8.c) | `FUN_ram_02e226b8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e226dc](0x2e226dc.c) | `FUN_ram_02e226dc` | 功能未能确认；调用 FUN\_ram\_02e23cea。 | 待确认 | — |
| [0x2e227e8](0x2e227e8.c) | `FUN_ram_02e227e8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e227f0](0x2e227f0.c) | `FUN_ram_02e227f0` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22814](0x2e22814.c) | `FUN_ram_02e22814` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e2281c](0x2e2281c.c) | `FUN_ram_02e2281c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22840](0x2e22840.c) | `FUN_ram_02e22840` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22864](0x2e22864.c) | `FUN_ram_02e22864` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22888](0x2e22888.c) | `FUN_ram_02e22888` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e228ac](0x2e228ac.c) | `FUN_ram_02e228ac` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e228b4](0x2e228b4.c) | `FUN_ram_02e228b4` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e228d8](0x2e228d8.c) | `FUN_ram_02e228d8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22904](0x2e22904.c) | `FUN_ram_02e22904` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22928](0x2e22928.c) | `FUN_ram_02e22928` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2294c](0x2e2294c.c) | `FUN_ram_02e2294c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22970](0x2e22970.c) | `FUN_ram_02e22970` | 功能未能确认；调用 FUN\_ram\_02e23cea。 | 待确认 | — |
| [0x2e22a7c](0x2e22a7c.c) | `FUN_ram_02e22a7c` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e22aa6） .text NDS32，入口 btgl a0,a0,0x12。核对 NDS32 长短指令边界 |
| [0x2e22bbc](0x2e22bbc.c) | `FUN_ram_02e22bbc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e22bc4](0x2e22bc4.c) | `FUN_ram_02e22bc4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e22bcc](0x2e22bcc.c) | `FUN_ram_02e22bcc` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22bf8](0x2e22bf8.c) | `FUN_ram_02e22bf8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e22c24](0x2e22c24.c) | `FUN_ram_02e22c24` | 功能未能确认。 | 待确认 | — |
| [0x2e22c44](0x2e22c44.c) | `FUN_ram_02e22c44` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e22c6c） .text NDS32，入口 btgl a0,a0,0x1b。核对 NDS32 长短指令边界 |
| [0x2e22cb4](0x2e22cb4.c) | `FUN_ram_02e22cb4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e22dd0](0x2e22dd0.c) | `FUN_ram_02e22dd0` | 功能未能确认。 | 待确认 | — |
| [0x2e22e00](0x2e22e00.c) | `FUN_ram_02e22e00` | 功能未能确认；调用 FUN\_ram\_02d10cf4、FUN\_ram\_02d10cc4。 | 待确认 | — |
| [0x2e22e50](0x2e22e50.c) | `FUN_ram_02e22e50` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e22e72](0x2e22e72.c) | `FUN_ram_02e22e72` | 功能未能确认；调用 FUN\_ram\_02d10cc4。 | 待确认 | — |
| [0x2e22eb6](0x2e22eb6.c) | `FUN_ram_02e22eb6` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e22f60](0x2e22f60.c) | `FUN_ram_02e22f60` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e2300c](0x2e2300c.c) | `FUN_ram_02e2300c` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e2319c](0x2e2319c.c) | `FUN_ram_02e2319c` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e231fc](0x2e231fc.c) | `FUN_ram_02e231fc` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e23316](0x2e23316.c) | `FUN_ram_02e23316` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e23866](0x2e23866.c) | `FUN_ram_02e23866` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e23900](0x2e23900.c) | `FUN_ram_02e23900` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e239b6](0x2e239b6.c) | `FUN_ram_02e239b6` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e23bb4](0x2e23bb4.c) | `FUN_ram_02e23bb4` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e23cea](0x2e23cea.c) | `FUN_ram_02e23cea` | 功能未能确认；调用 FUN\_ram\_02e23866、FUN\_ram\_02e22eb6。 | 待确认 | — |
| [0x2e23e26](0x2e23e26.c) | `FUN_ram_02e23e26` | 功能未能确认；可见返回表达式 iVar2 + iVar1。 | 待确认 | — |
| [0x2e23e72](0x2e23e72.c) | `FUN_ram_02e23e72` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x88 处的操作。 | 待确认 | — |
| [0x2e2403a](0x2e2403a.c) | `FUN_ram_02e2403a` | 功能未能确认；调用 FUN\_ram\_02e22bc4、FUN\_ram\_02e240bc。 | 待确认 | — |
| [0x2e240bc](0x2e240bc.c) | `FUN_ram_02e240bc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e240c4](0x2e240c4.c) | `FUN_ram_02e240c4` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e240e8](0x2e240e8.c) | `FUN_ram_02e240e8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2410c](0x2e2410c.c) | `FUN_ram_02e2410c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24142](0x2e24142.c) | `FUN_ram_02e24142` | 功能未能确认；可见将 0 写入 param\_3 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e24184](0x2e24184.c) | `FUN_ram_02e24184` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e241ae） .text NDS32，入口 btgl a0,a0,0x1a。核对 NDS32 长短指令边界 |
| [0x2e241f8](0x2e241f8.c) | `FUN_ram_02e241f8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e24200](0x2e24200.c) | `FUN_ram_02e24200` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24224](0x2e24224.c) | `FUN_ram_02e24224` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24248](0x2e24248.c) | `FUN_ram_02e24248` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2426c](0x2e2426c.c) | `FUN_ram_02e2426c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24290](0x2e24290.c) | `FUN_ram_02e24290` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e242b4](0x2e242b4.c) | `FUN_ram_02e242b4` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e242d8](0x2e242d8.c) | `FUN_ram_02e242d8` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e24300） .text NDS32，入口 btgl a0,a0,0x13。核对 NDS32 长短指令边界 |
| [0x2e24364](0x2e24364.c) | `FUN_ram_02e24364` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e2436c](0x2e2436c.c) | `FUN_ram_02e2436c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e243aa](0x2e243aa.c) | `FUN_ram_02e243aa` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e243ce](0x2e243ce.c) | `FUN_ram_02e243ce` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e244a2](0x2e244a2.c) | `FUN_ram_02e244a2` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e244c6](0x2e244c6.c) | `FUN_ram_02e244c6` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e244ea](0x2e244ea.c) | `FUN_ram_02e244ea` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2450e](0x2e2450e.c) | `FUN_ram_02e2450e` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24532](0x2e24532.c) | `FUN_ram_02e24532` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24556](0x2e24556.c) | `FUN_ram_02e24556` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2457a](0x2e2457a.c) | `FUN_ram_02e2457a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e245c0](0x2e245c0.c) | `FUN_ram_02e245c0` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2460e](0x2e2460e.c) | `FUN_ram_02e2460e` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24632](0x2e24632.c) | `FUN_ram_02e24632` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24678](0x2e24678.c) | `FUN_ram_02e24678` | 将调用转交给 FUN\_ram\_02d10ba6。 | 已注释 | — |
| [0x2e24692](0x2e24692.c) | `FUN_ram_02e24692` | 功能未能确认。 | 待确认 | — |
| [0x2e246d8](0x2e246d8.c) | `FUN_ram_02e246d8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e246fc](0x2e246fc.c) | `FUN_ram_02e246fc` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24720](0x2e24720.c) | `FUN_ram_02e24720` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24744](0x2e24744.c) | `FUN_ram_02e24744` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24768](0x2e24768.c) | `FUN_ram_02e24768` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2478c](0x2e2478c.c) | `FUN_ram_02e2478c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e247ca](0x2e247ca.c) | `FUN_ram_02e247ca` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e247ee](0x2e247ee.c) | `FUN_ram_02e247ee` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2482c](0x2e2482c.c) | `FUN_ram_02e2482c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2486a](0x2e2486a.c) | `FUN_ram_02e2486a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e248a8](0x2e248a8.c) | `FUN_ram_02e248a8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e248e6](0x2e248e6.c) | `FUN_ram_02e248e6` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24924](0x2e24924.c) | `FUN_ram_02e24924` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24962](0x2e24962.c) | `FUN_ram_02e24962` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e249a0](0x2e249a0.c) | `FUN_ram_02e249a0` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e249de](0x2e249de.c) | `FUN_ram_02e249de` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24a1c](0x2e24a1c.c) | `FUN_ram_02e24a1c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24a40](0x2e24a40.c) | `FUN_ram_02e24a40` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24a78](0x2e24a78.c) | `FUN_ram_02e24a78` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24ac6](0x2e24ac6.c) | `FUN_ram_02e24ac6` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24b14](0x2e24b14.c) | `FUN_ram_02e24b14` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24b52](0x2e24b52.c) | `FUN_ram_02e24b52` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24b90](0x2e24b90.c) | `FUN_ram_02e24b90` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24bb4](0x2e24bb4.c) | `FUN_ram_02e24bb4` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24bf2](0x2e24bf2.c) | `FUN_ram_02e24bf2` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24c30](0x2e24c30.c) | `FUN_ram_02e24c30` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24c6e](0x2e24c6e.c) | `FUN_ram_02e24c6e` | 功能未能确认。 | 待确认 | — |
| [0x2e24c9a](0x2e24c9a.c) | `FUN_ram_02e24c9a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24cd8](0x2e24cd8.c) | `FUN_ram_02e24cd8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e24cfc](0x2e24cfc.c) | `FUN_ram_02e24cfc` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25420](0x2e25420.c) | `FUN_ram_02e25420` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e2544e） .text NDS32，入口 btgl a0,a0,0x18。核对 NDS32 长短指令边界 |
| [0x2e257b8](0x2e257b8.c) | `FUN_ram_02e257b8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e257c0](0x2e257c0.c) | `FUN_ram_02e257c0` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e257e4](0x2e257e4.c) | `FUN_ram_02e257e4` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25808](0x2e25808.c) | `FUN_ram_02e25808` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2582c](0x2e2582c.c) | `FUN_ram_02e2582c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25850](0x2e25850.c) | `FUN_ram_02e25850` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25874](0x2e25874.c) | `FUN_ram_02e25874` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25898](0x2e25898.c) | `FUN_ram_02e25898` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e258bc](0x2e258bc.c) | `FUN_ram_02e258bc` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e258e0](0x2e258e0.c) | `FUN_ram_02e258e0` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25904](0x2e25904.c) | `FUN_ram_02e25904` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25928](0x2e25928.c) | `FUN_ram_02e25928` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e2594c](0x2e2594c.c) | `FUN_ram_02e2594c` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25970](0x2e25970.c) | `FUN_ram_02e25970` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25994](0x2e25994.c) | `FUN_ram_02e25994` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e259be） .text NDS32，入口 btgl a0,a0,0x14。核对 NDS32 长短指令边界 |
| [0x2e25aa8](0x2e25aa8.c) | `FUN_ram_02e25aa8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e25ab0](0x2e25ab0.c) | `FUN_ram_02e25ab0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e25ab8](0x2e25ab8.c) | `FUN_ram_02e25ab8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25ae8](0x2e25ae8.c) | `FUN_ram_02e25ae8` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25b18](0x2e25b18.c) | `FUN_ram_02e25b18` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25b6a](0x2e25b6a.c) | `FUN_ram_02e25b6a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25b9a](0x2e25b9a.c) | `FUN_ram_02e25b9a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25bbe](0x2e25bbe.c) | `FUN_ram_02e25bbe` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25be2](0x2e25be2.c) | `FUN_ram_02e25be2` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25c06](0x2e25c06.c) | `FUN_ram_02e25c06` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25c2a](0x2e25c2a.c) | `FUN_ram_02e25c2a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25c50](0x2e25c50.c) | `FUN_ram_02e25c50` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e25c7c） .text NDS32，入口 btgl a0,a0,0x16。核对 NDS32 长短指令边界 |
| [0x2e25d64](0x2e25d64.c) | `FUN_ram_02e25d64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e25d6c](0x2e25d6c.c) | `FUN_ram_02e25d6c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e25d74](0x2e25d74.c) | `FUN_ram_02e25d74` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e25d7c](0x2e25d7c.c) | `FUN_ram_02e25d7c` | 功能未能确认；调用 FUN\_ram\_02e6c046。 | 待确认 | — |
| [0x2e25e4a](0x2e25e4a.c) | `FUN_ram_02e25e4a` | 功能未能确认；检查条件 param\_2 &lt; 5。 | 待确认 | — |
| [0x2e25e7e](0x2e25e7e.c) | `FUN_ram_02e25e7e` | 功能未能确认。 | 待确认 | — |
| [0x2e25ed2](0x2e25ed2.c) | `FUN_ram_02e25ed2` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x2e25f36](0x2e25f36.c) | `FUN_ram_02e25f36` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e25fa2](0x2e25fa2.c) | `FUN_ram_02e25fa2` | 功能未能确认；检查 param\_1 与掩码 0x1f 按位与的结果是否为零。 | 待确认 | — |
| [0x2e26000](0x2e26000.c) | `FUN_ram_02e26000` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e26042](0x2e26042.c) | `FUN_ram_02e26042` | 功能未能确认。 | 待确认 | — |
| [0x2e260c2](0x2e260c2.c) | `FUN_ram_02e260c2` | 返回表达式 \_DAT\_ram\_9c003000 \| \_DAT\_ram\_9c003004 &lt;&lt; 0x10 的值。 | 已注释 | — |
| [0x2e260fa](0x2e260fa.c) | `FUN_ram_02e260fa` | 功能未能确认。 | 待确认 | — |
| [0x2e261b6](0x2e261b6.c) | `FUN_ram_02e261b6` | 功能未能确认。 | 待确认 | — |
| [0x2e26252](0x2e26252.c) | `FUN_ram_02e26252` | 返回表达式 \_DAT\_ram\_9c003080 \| \_DAT\_ram\_9c003084 &lt;&lt; 0x10 的值。 | 已注释 | — |
| [0x2e26292](0x2e26292.c) | `FUN_ram_02e26292` | 功能未能确认。 | 待确认 | — |
| [0x2e2635e](0x2e2635e.c) | `FUN_ram_02e2635e` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e26404](0x2e26404.c) | `FUN_ram_02e26404` | 功能未能确认。 | 待确认 | — |
| [0x2e26430](0x2e26430.c) | `FUN_ram_02e26430` | 功能未能确认；调用 FUN\_ram\_02ddc384、FUN\_ram\_02ddc3de。 | 待确认 | — |
| [0x2e26466](0x2e26466.c) | `FUN_ram_02e26466` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e264e0](0x2e264e0.c) | `FUN_ram_02e264e0` | 功能未能确认；检查条件 param\_2 &lt; 7。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e26504） .text NDS32，入口 slti45 a1,0x7。核对 NDS32 长短指令边界 |
| [0x2e26c80](0x2e26c80.c) | `FUN_ram_02e26c80` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e26ca0） .text NDS32，入口 slti45 a0,0x4。核对 NDS32 长短指令边界 |
| [0x2e270f8](0x2e270f8.c) | `FUN_ram_02e270f8` | 功能未能确认；调用 FUN\_ram\_02e26c80。 | 待确认 | — |
| [0x2e272c6](0x2e272c6.c) | `FUN_ram_02e272c6` | 功能未能确认。 | 待确认 | — |
| [0x2e272d6](0x2e272d6.c) | `FUN_ram_02e272d6` | 功能未能确认；调用 FUN\_ram\_02d19c30。 | 待确认 | — |
| [0x2e2747c](0x2e2747c.c) | `FUN_ram_02e2747c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e274ac](0x2e274ac.c) | `FUN_ram_02e274ac` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e274c6](0x2e274c6.c) | `FUN_ram_02e274c6` | 功能未能确认；调用 FUN\_ram\_02e26466、FUN\_ram\_02d19c30。 | 待确认 | — |
| [0x2e2764c](0x2e2764c.c) | `FUN_ram_02e2764c` | 功能未能确认；根据 \*(byte \*)(iVar4 + 0x40) 分派处理分支。 | 待确认 | — |
| [0x2e28b00](0x2e28b00.c) | `FUN_ram_02e28b00` | 功能未能确认；调用 FUN\_ram\_02e26404、FUN\_ram\_02e2635e。 | 待确认 | — |
| [0x2e28b3e](0x2e28b3e.c) | `FUN_ram_02e28b3e` | 功能未能确认；调用 FUN\_ram\_02d1bfe2、FUN\_ram\_02d19c30。 | 待确认 | — |
| [0x2e28bf6](0x2e28bf6.c) | `FUN_ram_02e28bf6` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e28c0c](0x2e28c0c.c) | `FUN_ram_02e28c0c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e28c24](0x2e28c24.c) | `FUN_ram_02e28c24` | 功能未能确认；调用 FUN\_ram\_02d1c35c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e28d2c](0x2e28d2c.c) | `FUN_ram_02e28d2c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e28e04](0x2e28e04.c) | `FUN_ram_02e28e04` | 功能未能确认；调用 FUN\_ram\_02e6c11e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e28e74](0x2e28e74.c) | `FUN_ram_02e28e74` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e2908c](0x2e2908c.c) | `FUN_ram_02e2908c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e290f4](0x2e290f4.c) | `FUN_ram_02e290f4` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e291d4](0x2e291d4.c) | `FUN_ram_02e291d4` | 功能未能确认；通过 iVar2 + 0x4c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e29444](0x2e29444.c) | `FUN_ram_02e29444` | 功能未能确认；根据 local\_11 分派处理分支。 | 待确认 | — |
| [0x2e29514](0x2e29514.c) | `FUN_ram_02e29514` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e29676](0x2e29676.c) | `FUN_ram_02e29676` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e297b2](0x2e297b2.c) | `FUN_ram_02e297b2` | 功能未能确认；调用 FUN\_ram\_02e28b3e。 | 待确认 | — |
| [0x2e29862](0x2e29862.c) | `FUN_ram_02e29862` | 功能未能确认；调用 FUN\_ram\_02e28b3e。 | 待确认 | — |
| [0x2e29ad4](0x2e29ad4.c) | `FUN_ram_02e29ad4` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2e29be8](0x2e29be8.c) | `FUN_ram_02e29be8` | 功能未能确认；根据 \*(undefined1 \*)((int)param\_1 + 9) 分派处理分支。 | 待确认 | — |
| [0x2e29d7c](0x2e29d7c.c) | `FUN_ram_02e29d7c` | 功能未能确认；调用 FUN\_ram\_02e290f4。 | 待确认 | — |
| [0x2e29ea2](0x2e29ea2.c) | `FUN_ram_02e29ea2` | 功能未能确认；调用 FUN\_ram\_02e26c80、FUN\_ram\_02e28b3e。 | 待确认 | — |
| [0x2e2a16e](0x2e2a16e.c) | `FUN_ram_02e2a16e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2a1e2](0x2e2a1e2.c) | `FUN_ram_02e2a1e2` | 功能未能确认；检查 uVar3 与掩码 0x3fffffff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e2a44c](0x2e2a44c.c) | `FUN_ram_02e2a44c` | 功能未能确认；根据 local\_50 &amp; 0xff 分派处理分支。 | 待确认 | — |
| [0x2e2b9fc](0x2e2b9fc.c) | `FUN_ram_02e2b9fc` | 功能未能确认；根据 uVar14 分派处理分支。 | 待确认 | — |
| [0x2e2be3c](0x2e2be3c.c) | `FUN_ram_02e2be3c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e2a44c。 | 待确认 | — |
| [0x2e2bf38](0x2e2bf38.c) | `FUN_ram_02e2bf38` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2e2bf70](0x2e2bf70.c) | `FUN_ram_02e2bf70` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e2bfda](0x2e2bfda.c) | `FUN_ram_02e2bfda` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e2c036](0x2e2c036.c) | `FUN_ram_02e2c036` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e2c0a2](0x2e2c0a2.c) | `FUN_ram_02e2c0a2` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e2c100](0x2e2c100.c) | `FUN_ram_02e2c100` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e2c16c](0x2e2c16c.c) | `FUN_ram_02e2c16c` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e2c1ca](0x2e2c1ca.c) | `FUN_ram_02e2c1ca` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c1ee](0x2e2c1ee.c) | `FUN_ram_02e2c1ee` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 0xf) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c204](0x2e2c204.c) | `FUN_ram_02e2c204` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c228](0x2e2c228.c) | `FUN_ram_02e2c228` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 0xe) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c23e](0x2e2c23e.c) | `FUN_ram_02e2c23e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c262](0x2e2c262.c) | `FUN_ram_02e2c262` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 0xd) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c278](0x2e2c278.c) | `FUN_ram_02e2c278` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c29c](0x2e2c29c.c) | `FUN_ram_02e2c29c` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 0xc) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c2b2](0x2e2c2b2.c) | `FUN_ram_02e2c2b2` | 功能未能确认。 | 待确认 | — |
| [0x2e2c2d0](0x2e2c2d0.c) | `FUN_ram_02e2c2d0` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c2e8](0x2e2c2e8.c) | `FUN_ram_02e2c2e8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c320](0x2e2c320.c) | `FUN_ram_02e2c320` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e2c364](0x2e2c364.c) | `FUN_ram_02e2c364` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c388](0x2e2c388.c) | `FUN_ram_02e2c388` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c39e](0x2e2c39e.c) | `FUN_ram_02e2c39e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c3c2](0x2e2c3c2.c) | `FUN_ram_02e2c3c2` | 将 (byte)(\_DAT\_ram\_9c007880 &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c3d8](0x2e2c3d8.c) | `FUN_ram_02e2c3d8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c3fa](0x2e2c3fa.c) | `FUN_ram_02e2c3fa` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 0xf) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c412](0x2e2c412.c) | `FUN_ram_02e2c412` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c434](0x2e2c434.c) | `FUN_ram_02e2c434` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 0xe) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c44c](0x2e2c44c.c) | `FUN_ram_02e2c44c` | 功能未能确认。 | 待确认 | — |
| [0x2e2c46a](0x2e2c46a.c) | `FUN_ram_02e2c46a` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c484](0x2e2c484.c) | `FUN_ram_02e2c484` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c4a6](0x2e2c4a6.c) | `FUN_ram_02e2c4a6` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 0xb) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c4be](0x2e2c4be.c) | `FUN_ram_02e2c4be` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c4e0](0x2e2c4e0.c) | `FUN_ram_02e2c4e0` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 10) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c4f8](0x2e2c4f8.c) | `FUN_ram_02e2c4f8` | 功能未能确认。 | 待确认 | — |
| [0x2e2c516](0x2e2c516.c) | `FUN_ram_02e2c516` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c530](0x2e2c530.c) | `FUN_ram_02e2c530` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c552](0x2e2c552.c) | `FUN_ram_02e2c552` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 7) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c56a](0x2e2c56a.c) | `FUN_ram_02e2c56a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c58c](0x2e2c58c.c) | `FUN_ram_02e2c58c` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 6) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c5a4](0x2e2c5a4.c) | `FUN_ram_02e2c5a4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c5c6](0x2e2c5c6.c) | `FUN_ram_02e2c5c6` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 5) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c5de](0x2e2c5de.c) | `FUN_ram_02e2c5de` | 功能未能确认。 | 待确认 | — |
| [0x2e2c60c](0x2e2c60c.c) | `FUN_ram_02e2c60c` | 功能未能确认。 | 待确认 | — |
| [0x2e2c62e](0x2e2c62e.c) | `FUN_ram_02e2c62e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c650](0x2e2c650.c) | `FUN_ram_02e2c650` | 将 (byte)(\_DAT\_ram\_9c007884 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c668](0x2e2c668.c) | `FUN_ram_02e2c668` | 功能未能确认。 | 待确认 | — |
| [0x2e2c684](0x2e2c684.c) | `FUN_ram_02e2c684` | 将 (byte)\_DAT\_ram\_9c007884 &amp; 3 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c69a](0x2e2c69a.c) | `FUN_ram_02e2c69a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c6bc](0x2e2c6bc.c) | `FUN_ram_02e2c6bc` | 将 (byte)(\_DAT\_ram\_9c007888 &gt;&gt; 0xf) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c6d4](0x2e2c6d4.c) | `FUN_ram_02e2c6d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c6f6](0x2e2c6f6.c) | `FUN_ram_02e2c6f6` | 将 (byte)(\_DAT\_ram\_9c007888 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c70e](0x2e2c70e.c) | `FUN_ram_02e2c70e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c730](0x2e2c730.c) | `FUN_ram_02e2c730` | 功能未能确认。 | 待确认 | — |
| [0x2e2c74c](0x2e2c74c.c) | `FUN_ram_02e2c74c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c76e](0x2e2c76e.c) | `FUN_ram_02e2c76e` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 7) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c786](0x2e2c786.c) | `FUN_ram_02e2c786` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c7a8](0x2e2c7a8.c) | `FUN_ram_02e2c7a8` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 6) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c7c0](0x2e2c7c0.c) | `FUN_ram_02e2c7c0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c7e2](0x2e2c7e2.c) | `FUN_ram_02e2c7e2` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 5) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c7fa](0x2e2c7fa.c) | `FUN_ram_02e2c7fa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c81c](0x2e2c81c.c) | `FUN_ram_02e2c81c` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c834](0x2e2c834.c) | `FUN_ram_02e2c834` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c856](0x2e2c856.c) | `FUN_ram_02e2c856` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 3) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c86e](0x2e2c86e.c) | `FUN_ram_02e2c86e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c890](0x2e2c890.c) | `FUN_ram_02e2c890` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c8a8](0x2e2c8a8.c) | `FUN_ram_02e2c8a8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c8ca](0x2e2c8ca.c) | `FUN_ram_02e2c8ca` | 将 (byte)(\_DAT\_ram\_9c00788c &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c8e2](0x2e2c8e2.c) | `FUN_ram_02e2c8e2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2c904](0x2e2c904.c) | `FUN_ram_02e2c904` | 将 (byte)\_DAT\_ram\_9c00788c &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2c91a](0x2e2c91a.c) | `FUN_ram_02e2c91a` | 功能未能确认。 | 待确认 | — |
| [0x2e2c96e](0x2e2c96e.c) | `FUN_ram_02e2c96e` | 功能未能确认。 | 待确认 | — |
| [0x2e2c9a2](0x2e2c9a2.c) | `FUN_ram_02e2c9a2` | 功能未能确认。 | 待确认 | — |
| [0x2e2c9ce](0x2e2c9ce.c) | `FUN_ram_02e2c9ce` | 功能未能确认。 | 待确认 | — |
| [0x2e2c9ee](0x2e2c9ee.c) | `FUN_ram_02e2c9ee` | 功能未能确认。 | 待确认 | — |
| [0x2e2ca1a](0x2e2ca1a.c) | `FUN_ram_02e2ca1a` | 功能未能确认。 | 待确认 | — |
| [0x2e2ca3a](0x2e2ca3a.c) | `FUN_ram_02e2ca3a` | 功能未能确认。 | 待确认 | — |
| [0x2e2ca66](0x2e2ca66.c) | `FUN_ram_02e2ca66` | 功能未能确认。 | 待确认 | — |
| [0x2e2ca86](0x2e2ca86.c) | `FUN_ram_02e2ca86` | 功能未能确认。 | 待确认 | — |
| [0x2e2cab2](0x2e2cab2.c) | `FUN_ram_02e2cab2` | 功能未能确认。 | 待确认 | — |
| [0x2e2cad2](0x2e2cad2.c) | `FUN_ram_02e2cad2` | 功能未能确认。 | 待确认 | — |
| [0x2e2cafe](0x2e2cafe.c) | `FUN_ram_02e2cafe` | 功能未能确认。 | 待确认 | — |
| [0x2e2cb1e](0x2e2cb1e.c) | `FUN_ram_02e2cb1e` | 功能未能确认。 | 待确认 | — |
| [0x2e2cb4a](0x2e2cb4a.c) | `FUN_ram_02e2cb4a` | 功能未能确认。 | 待确认 | — |
| [0x2e2cb6a](0x2e2cb6a.c) | `FUN_ram_02e2cb6a` | 功能未能确认。 | 待确认 | — |
| [0x2e2cb96](0x2e2cb96.c) | `FUN_ram_02e2cb96` | 功能未能确认。 | 待确认 | — |
| [0x2e2cbb6](0x2e2cbb6.c) | `FUN_ram_02e2cbb6` | 功能未能确认。 | 待确认 | — |
| [0x2e2cbe8](0x2e2cbe8.c) | `FUN_ram_02e2cbe8` | 功能未能确认。 | 待确认 | — |
| [0x2e2cc0a](0x2e2cc0a.c) | `FUN_ram_02e2cc0a` | 功能未能确认。 | 待确认 | — |
| [0x2e2cc36](0x2e2cc36.c) | `FUN_ram_02e2cc36` | 功能未能确认。 | 待确认 | — |
| [0x2e2cc56](0x2e2cc56.c) | `FUN_ram_02e2cc56` | 功能未能确认。 | 待确认 | — |
| [0x2e2cc82](0x2e2cc82.c) | `FUN_ram_02e2cc82` | 功能未能确认。 | 待确认 | — |
| [0x2e2cca2](0x2e2cca2.c) | `FUN_ram_02e2cca2` | 功能未能确认。 | 待确认 | — |
| [0x2e2ccf6](0x2e2ccf6.c) | `FUN_ram_02e2ccf6` | 功能未能确认。 | 待确认 | — |
| [0x2e2cd2a](0x2e2cd2a.c) | `FUN_ram_02e2cd2a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2cd52](0x2e2cd52.c) | `FUN_ram_02e2cd52` | 将 (byte)(\_DAT\_ram\_9c007900 &gt;&gt; 0xf) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2cd6c](0x2e2cd6c.c) | `FUN_ram_02e2cd6c` | 功能未能确认。 | 待确认 | — |
| [0x2e2cd9a](0x2e2cd9a.c) | `FUN_ram_02e2cd9a` | 功能未能确认。 | 待确认 | — |
| [0x2e2cdbc](0x2e2cdbc.c) | `FUN_ram_02e2cdbc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2cde4](0x2e2cde4.c) | `FUN_ram_02e2cde4` | 将 (byte)((uint)\_DAT\_ram\_9c007900 &gt;&gt; 8) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2cdfe](0x2e2cdfe.c) | `FUN_ram_02e2cdfe` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2ce26](0x2e2ce26.c) | `FUN_ram_02e2ce26` | 将 (byte)(\_DAT\_ram\_9c007900 &gt;&gt; 5) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2ce40](0x2e2ce40.c) | `FUN_ram_02e2ce40` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2ce68](0x2e2ce68.c) | `FUN_ram_02e2ce68` | 将 (byte)(\_DAT\_ram\_9c007900 &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2ce82](0x2e2ce82.c) | `FUN_ram_02e2ce82` | 功能未能确认。 | 待确认 | — |
| [0x2e2cea0](0x2e2cea0.c) | `FUN_ram_02e2cea0` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2cebc](0x2e2cebc.c) | `FUN_ram_02e2cebc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2cee4](0x2e2cee4.c) | `FUN_ram_02e2cee4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2cf0c](0x2e2cf0c.c) | `FUN_ram_02e2cf0c` | 将 (byte)\_DAT\_ram\_9c007900 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2cf24](0x2e2cf24.c) | `FUN_ram_02e2cf24` | 功能未能确认。 | 待确认 | — |
| [0x2e2cf50](0x2e2cf50.c) | `FUN_ram_02e2cf50` | 功能未能确认。 | 待确认 | — |
| [0x2e2cf70](0x2e2cf70.c) | `FUN_ram_02e2cf70` | 功能未能确认。 | 待确认 | — |
| [0x2e2cfac](0x2e2cfac.c) | `FUN_ram_02e2cfac` | 功能未能确认。 | 待确认 | — |
| [0x2e2cfc8](0x2e2cfc8.c) | `FUN_ram_02e2cfc8` | 功能未能确认。 | 待确认 | — |
| [0x2e2d01c](0x2e2d01c.c) | `FUN_ram_02e2d01c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d050](0x2e2d050.c) | `FUN_ram_02e2d050` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d078](0x2e2d078.c) | `FUN_ram_02e2d078` | 将 (byte)(\_DAT\_ram\_9c00793c &gt;&gt; 0xf) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d092](0x2e2d092.c) | `FUN_ram_02e2d092` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d0ba](0x2e2d0ba.c) | `FUN_ram_02e2d0ba` | 将 (byte)(\_DAT\_ram\_9c00793c &gt;&gt; 0xb) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d0d4](0x2e2d0d4.c) | `FUN_ram_02e2d0d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d0fc](0x2e2d0fc.c) | `FUN_ram_02e2d0fc` | 将 (byte)(\_DAT\_ram\_9c00793c &gt;&gt; 10) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d116](0x2e2d116.c) | `FUN_ram_02e2d116` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d13e](0x2e2d13e.c) | `FUN_ram_02e2d13e` | 将 (byte)(\_DAT\_ram\_9c00793c &gt;&gt; 9) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d158](0x2e2d158.c) | `FUN_ram_02e2d158` | 功能未能确认。 | 待确认 | — |
| [0x2e2d176](0x2e2d176.c) | `FUN_ram_02e2d176` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d192](0x2e2d192.c) | `FUN_ram_02e2d192` | 功能未能确认。 | 待确认 | — |
| [0x2e2d1b0](0x2e2d1b0.c) | `FUN_ram_02e2d1b0` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d1cc](0x2e2d1cc.c) | `FUN_ram_02e2d1cc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d1f4](0x2e2d1f4.c) | `FUN_ram_02e2d1f4` | 将 (byte)(\_DAT\_ram\_9c00793c &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d274](0x2e2d274.c) | `FUN_ram_02e2d274` | 将 (byte)\_DAT\_ram\_9c00793c &amp; 0xf 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d28c](0x2e2d28c.c) | `FUN_ram_02e2d28c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d2b4](0x2e2d2b4.c) | `FUN_ram_02e2d2b4` | 将 param\_1 写入 DAT\_ram\_9c007950。 | 已注释 | — |
| [0x2e2d2c4](0x2e2d2c4.c) | `FUN_ram_02e2d2c4` | 将 param\_1 写入 DAT\_ram\_9c007951。 | 已注释 | — |
| [0x2e2d2d4](0x2e2d2d4.c) | `FUN_ram_02e2d2d4` | 将 param\_1 写入 DAT\_ram\_9c00794c。 | 已注释 | — |
| [0x2e2d2e4](0x2e2d2e4.c) | `FUN_ram_02e2d2e4` | 功能未能确认。 | 待确认 | — |
| [0x2e2d302](0x2e2d302.c) | `FUN_ram_02e2d302` | 功能未能确认。 | 待确认 | — |
| [0x2e2d320](0x2e2d320.c) | `FUN_ram_02e2d320` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d33c](0x2e2d33c.c) | `FUN_ram_02e2d33c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d35a](0x2e2d35a.c) | `FUN_ram_02e2d35a` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 6) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d374](0x2e2d374.c) | `FUN_ram_02e2d374` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d39c](0x2e2d39c.c) | `FUN_ram_02e2d39c` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 5) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d3b6](0x2e2d3b6.c) | `FUN_ram_02e2d3b6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d3de](0x2e2d3de.c) | `FUN_ram_02e2d3de` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d3f8](0x2e2d3f8.c) | `FUN_ram_02e2d3f8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d420](0x2e2d420.c) | `FUN_ram_02e2d420` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 3) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d43a](0x2e2d43a.c) | `FUN_ram_02e2d43a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d462](0x2e2d462.c) | `FUN_ram_02e2d462` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d47c](0x2e2d47c.c) | `FUN_ram_02e2d47c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d49a](0x2e2d49a.c) | `FUN_ram_02e2d49a` | 将 (byte)(\_DAT\_ram\_9c007958 &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d4b4](0x2e2d4b4.c) | `FUN_ram_02e2d4b4` | 功能未能确认。 | 待确认 | — |
| [0x2e2d4d0](0x2e2d4d0.c) | `FUN_ram_02e2d4d0` | 将 (byte)\_DAT\_ram\_9c007958 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d4e8](0x2e2d4e8.c) | `FUN_ram_02e2d4e8` | 功能未能确认。 | 待确认 | — |
| [0x2e2d506](0x2e2d506.c) | `FUN_ram_02e2d506` | 将 (byte)(\_DAT\_ram\_9c007968 &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d520](0x2e2d520.c) | `FUN_ram_02e2d520` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d548](0x2e2d548.c) | `FUN_ram_02e2d548` | 将 (byte)(\_DAT\_ram\_9c007968 &gt;&gt; 3) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d562](0x2e2d562.c) | `FUN_ram_02e2d562` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d58a](0x2e2d58a.c) | `FUN_ram_02e2d58a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d5b2](0x2e2d5b2.c) | `FUN_ram_02e2d5b2` | 将 (byte)(\_DAT\_ram\_9c007968 &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d5cc](0x2e2d5cc.c) | `FUN_ram_02e2d5cc` | 功能未能确认。 | 待确认 | — |
| [0x2e2d5e8](0x2e2d5e8.c) | `FUN_ram_02e2d5e8` | 将 (byte)\_DAT\_ram\_9c007968 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d600](0x2e2d600.c) | `FUN_ram_02e2d600` | 功能未能确认。 | 待确认 | — |
| [0x2e2d61e](0x2e2d61e.c) | `FUN_ram_02e2d61e` | 将 (ushort)\_DAT\_ram\_9c00796c &amp; 0x1ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d638](0x2e2d638.c) | `FUN_ram_02e2d638` | 功能未能确认。 | 待确认 | — |
| [0x2e2d656](0x2e2d656.c) | `FUN_ram_02e2d656` | 将 (ushort)\_DAT\_ram\_9c007970 &amp; 0xfff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d670](0x2e2d670.c) | `FUN_ram_02e2d670` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2d698](0x2e2d698.c) | `FUN_ram_02e2d698` | 将 (byte)\_DAT\_ram\_9c0079b4 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d6b0](0x2e2d6b0.c) | `FUN_ram_02e2d6b0` | 功能未能确认。 | 待确认 | — |
| [0x2e2d6ce](0x2e2d6ce.c) | `FUN_ram_02e2d6ce` | 将 (byte)(\_DAT\_ram\_9c0079b8 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |

<a id="range-6000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2e2d6e8](0x2e2d6e8.c) | `FUN_ram_02e2d6e8` | 功能未能确认。 | 待确认 | — |
| [0x2e2d706](0x2e2d706.c) | `FUN_ram_02e2d706` | 将 (byte)(\_DAT\_ram\_9c0079b8 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d720](0x2e2d720.c) | `FUN_ram_02e2d720` | 功能未能确认。 | 待确认 | — |
| [0x2e2d73c](0x2e2d73c.c) | `FUN_ram_02e2d73c` | 将 (byte)\_DAT\_ram\_9c0079b8 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d754](0x2e2d754.c) | `FUN_ram_02e2d754` | 功能未能确认。 | 待确认 | — |
| [0x2e2d772](0x2e2d772.c) | `FUN_ram_02e2d772` | 将 (byte)(\_DAT\_ram\_9c0079bc &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d78c](0x2e2d78c.c) | `FUN_ram_02e2d78c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d7aa](0x2e2d7aa.c) | `FUN_ram_02e2d7aa` | 将 (byte)(\_DAT\_ram\_9c0079bc &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d7c4](0x2e2d7c4.c) | `FUN_ram_02e2d7c4` | 功能未能确认。 | 待确认 | — |
| [0x2e2d7e0](0x2e2d7e0.c) | `FUN_ram_02e2d7e0` | 将 (byte)\_DAT\_ram\_9c0079bc &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d7f8](0x2e2d7f8.c) | `FUN_ram_02e2d7f8` | 功能未能确认。 | 待确认 | — |
| [0x2e2d816](0x2e2d816.c) | `FUN_ram_02e2d816` | 将 (byte)(\_DAT\_ram\_9c0079c0 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d830](0x2e2d830.c) | `FUN_ram_02e2d830` | 功能未能确认。 | 待确认 | — |
| [0x2e2d84e](0x2e2d84e.c) | `FUN_ram_02e2d84e` | 将 (byte)(\_DAT\_ram\_9c0079c0 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d868](0x2e2d868.c) | `FUN_ram_02e2d868` | 功能未能确认。 | 待确认 | — |
| [0x2e2d884](0x2e2d884.c) | `FUN_ram_02e2d884` | 将 (byte)\_DAT\_ram\_9c0079c0 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d89c](0x2e2d89c.c) | `FUN_ram_02e2d89c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d8ba](0x2e2d8ba.c) | `FUN_ram_02e2d8ba` | 将 (byte)(\_DAT\_ram\_9c0079c4 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d8d4](0x2e2d8d4.c) | `FUN_ram_02e2d8d4` | 功能未能确认。 | 待确认 | — |
| [0x2e2d8f2](0x2e2d8f2.c) | `FUN_ram_02e2d8f2` | 将 (byte)(\_DAT\_ram\_9c0079c4 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d90c](0x2e2d90c.c) | `FUN_ram_02e2d90c` | 功能未能确认。 | 待确认 | — |
| [0x2e2d928](0x2e2d928.c) | `FUN_ram_02e2d928` | 将 (byte)\_DAT\_ram\_9c0079c4 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d940](0x2e2d940.c) | `FUN_ram_02e2d940` | 功能未能确认。 | 待确认 | — |
| [0x2e2d95e](0x2e2d95e.c) | `FUN_ram_02e2d95e` | 将 (byte)(\_DAT\_ram\_9c0079c8 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d978](0x2e2d978.c) | `FUN_ram_02e2d978` | 功能未能确认。 | 待确认 | — |
| [0x2e2d996](0x2e2d996.c) | `FUN_ram_02e2d996` | 将 (byte)(\_DAT\_ram\_9c0079c8 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d9b0](0x2e2d9b0.c) | `FUN_ram_02e2d9b0` | 功能未能确认。 | 待确认 | — |
| [0x2e2d9cc](0x2e2d9cc.c) | `FUN_ram_02e2d9cc` | 将 (byte)\_DAT\_ram\_9c0079c8 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2d9e4](0x2e2d9e4.c) | `FUN_ram_02e2d9e4` | 功能未能确认。 | 待确认 | — |
| [0x2e2da02](0x2e2da02.c) | `FUN_ram_02e2da02` | 将 (byte)(\_DAT\_ram\_9c0079cc &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2da1c](0x2e2da1c.c) | `FUN_ram_02e2da1c` | 功能未能确认。 | 待确认 | — |
| [0x2e2da3a](0x2e2da3a.c) | `FUN_ram_02e2da3a` | 将 (byte)(\_DAT\_ram\_9c0079cc &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2da54](0x2e2da54.c) | `FUN_ram_02e2da54` | 功能未能确认。 | 待确认 | — |
| [0x2e2da70](0x2e2da70.c) | `FUN_ram_02e2da70` | 将 (byte)\_DAT\_ram\_9c0079cc &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2da88](0x2e2da88.c) | `FUN_ram_02e2da88` | 功能未能确认。 | 待确认 | — |
| [0x2e2daa6](0x2e2daa6.c) | `FUN_ram_02e2daa6` | 将 (byte)(\_DAT\_ram\_9c0079d0 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2dac0](0x2e2dac0.c) | `FUN_ram_02e2dac0` | 功能未能确认。 | 待确认 | — |
| [0x2e2dade](0x2e2dade.c) | `FUN_ram_02e2dade` | 将 (byte)(\_DAT\_ram\_9c0079d0 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2daf8](0x2e2daf8.c) | `FUN_ram_02e2daf8` | 功能未能确认。 | 待确认 | — |
| [0x2e2db14](0x2e2db14.c) | `FUN_ram_02e2db14` | 将 (byte)\_DAT\_ram\_9c0079d0 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2db2c](0x2e2db2c.c) | `FUN_ram_02e2db2c` | 功能未能确认。 | 待确认 | — |
| [0x2e2db4a](0x2e2db4a.c) | `FUN_ram_02e2db4a` | 将 (byte)(\_DAT\_ram\_9c0079d4 &gt;&gt; 10) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2db64](0x2e2db64.c) | `FUN_ram_02e2db64` | 功能未能确认。 | 待确认 | — |
| [0x2e2db82](0x2e2db82.c) | `FUN_ram_02e2db82` | 将 (byte)(\_DAT\_ram\_9c0079d4 &gt;&gt; 5) &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2db9c](0x2e2db9c.c) | `FUN_ram_02e2db9c` | 功能未能确认。 | 待确认 | — |
| [0x2e2dbb8](0x2e2dbb8.c) | `FUN_ram_02e2dbb8` | 将 (byte)\_DAT\_ram\_9c0079d4 &amp; 0x1f 写入 \*param\_1。 | 已注释 | — |
| [0x2e2dbd0](0x2e2dbd0.c) | `FUN_ram_02e2dbd0` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2e2dc4a](0x2e2dc4a.c) | `FUN_ram_02e2dc4a` | 功能未能确认；调用 FUN\_ram\_02e2bf70、FUN\_ram\_02e2bfda。 | 待确认 | — |
| [0x2e2dcf4](0x2e2dcf4.c) | `FUN_ram_02e2dcf4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e2de5c](0x2e2de5c.c) | `FUN_ram_02e2de5c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e2def0](0x2e2def0.c) | `FUN_ram_02e2def0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e2dfb2](0x2e2dfb2.c) | `FUN_ram_02e2dfb2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2dfda](0x2e2dfda.c) | `FUN_ram_02e2dfda` | 将 (byte)\_DAT\_ram\_9c007a80 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2dff2](0x2e2dff2.c) | `FUN_ram_02e2dff2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2e01a](0x2e2e01a.c) | `FUN_ram_02e2e01a` | 将 (byte)(\_DAT\_ram\_9c007a80 &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e034](0x2e2e034.c) | `FUN_ram_02e2e034` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2e05c](0x2e2e05c.c) | `FUN_ram_02e2e05c` | 将 (byte)(\_DAT\_ram\_9c007a80 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e076](0x2e2e076.c) | `FUN_ram_02e2e076` | 功能未能确认。 | 待确认 | — |
| [0x2e2e08a](0x2e2e08a.c) | `FUN_ram_02e2e08a` | 功能未能确认。 | 待确认 | — |
| [0x2e2e0a2](0x2e2e0a2.c) | `FUN_ram_02e2e0a2` | 功能未能确认。 | 待确认 | — |
| [0x2e2e0b6](0x2e2e0b6.c) | `FUN_ram_02e2e0b6` | 功能未能确认。 | 待确认 | — |
| [0x2e2e0ce](0x2e2e0ce.c) | `FUN_ram_02e2e0ce` | 功能未能确认。 | 待确认 | — |
| [0x2e2e0e2](0x2e2e0e2.c) | `FUN_ram_02e2e0e2` | 功能未能确认。 | 待确认 | — |
| [0x2e2e0fa](0x2e2e0fa.c) | `FUN_ram_02e2e0fa` | 功能未能确认。 | 待确认 | — |
| [0x2e2e116](0x2e2e116.c) | `FUN_ram_02e2e116` | 将 (ushort)\_DAT\_ram\_9c007a90 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e12e](0x2e2e12e.c) | `FUN_ram_02e2e12e` | 功能未能确认。 | 待确认 | — |
| [0x2e2e14a](0x2e2e14a.c) | `FUN_ram_02e2e14a` | 将 (ushort)\_DAT\_ram\_9c007a94 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e162](0x2e2e162.c) | `FUN_ram_02e2e162` | 功能未能确认。 | 待确认 | — |
| [0x2e2e17e](0x2e2e17e.c) | `FUN_ram_02e2e17e` | 将 (ushort)\_DAT\_ram\_9c007a98 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e196](0x2e2e196.c) | `FUN_ram_02e2e196` | 功能未能确认。 | 待确认 | — |
| [0x2e2e1b2](0x2e2e1b2.c) | `FUN_ram_02e2e1b2` | 将 (ushort)\_DAT\_ram\_9c007a9c &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e1ca](0x2e2e1ca.c) | `FUN_ram_02e2e1ca` | 功能未能确认。 | 待确认 | — |
| [0x2e2e1de](0x2e2e1de.c) | `FUN_ram_02e2e1de` | 功能未能确认。 | 待确认 | — |
| [0x2e2e1f6](0x2e2e1f6.c) | `FUN_ram_02e2e1f6` | 功能未能确认。 | 待确认 | — |
| [0x2e2e20a](0x2e2e20a.c) | `FUN_ram_02e2e20a` | 功能未能确认。 | 待确认 | — |
| [0x2e2e222](0x2e2e222.c) | `FUN_ram_02e2e222` | 功能未能确认。 | 待确认 | — |
| [0x2e2e236](0x2e2e236.c) | `FUN_ram_02e2e236` | 功能未能确认。 | 待确认 | — |
| [0x2e2e24e](0x2e2e24e.c) | `FUN_ram_02e2e24e` | 功能未能确认。 | 待确认 | — |
| [0x2e2e26a](0x2e2e26a.c) | `FUN_ram_02e2e26a` | 将 (ushort)\_DAT\_ram\_9c007aac &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e282](0x2e2e282.c) | `FUN_ram_02e2e282` | 功能未能确认。 | 待确认 | — |
| [0x2e2e29e](0x2e2e29e.c) | `FUN_ram_02e2e29e` | 将 (ushort)\_DAT\_ram\_9c007ab0 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e2b6](0x2e2e2b6.c) | `FUN_ram_02e2e2b6` | 功能未能确认。 | 待确认 | — |
| [0x2e2e2d2](0x2e2e2d2.c) | `FUN_ram_02e2e2d2` | 将 (ushort)\_DAT\_ram\_9c007ab4 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e2ea](0x2e2e2ea.c) | `FUN_ram_02e2e2ea` | 功能未能确认。 | 待确认 | — |
| [0x2e2e306](0x2e2e306.c) | `FUN_ram_02e2e306` | 将 (ushort)\_DAT\_ram\_9c007ab8 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e31e](0x2e2e31e.c) | `FUN_ram_02e2e31e` | 功能未能确认。 | 待确认 | — |
| [0x2e2e332](0x2e2e332.c) | `FUN_ram_02e2e332` | 功能未能确认。 | 待确认 | — |
| [0x2e2e34a](0x2e2e34a.c) | `FUN_ram_02e2e34a` | 功能未能确认。 | 待确认 | — |
| [0x2e2e35e](0x2e2e35e.c) | `FUN_ram_02e2e35e` | 功能未能确认。 | 待确认 | — |
| [0x2e2e376](0x2e2e376.c) | `FUN_ram_02e2e376` | 功能未能确认。 | 待确认 | — |
| [0x2e2e38a](0x2e2e38a.c) | `FUN_ram_02e2e38a` | 功能未能确认。 | 待确认 | — |
| [0x2e2e3a2](0x2e2e3a2.c) | `FUN_ram_02e2e3a2` | 功能未能确认。 | 待确认 | — |
| [0x2e2e3be](0x2e2e3be.c) | `FUN_ram_02e2e3be` | 将 (ushort)\_DAT\_ram\_9c007ac8 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e3d6](0x2e2e3d6.c) | `FUN_ram_02e2e3d6` | 功能未能确认。 | 待确认 | — |
| [0x2e2e3f2](0x2e2e3f2.c) | `FUN_ram_02e2e3f2` | 将 (ushort)\_DAT\_ram\_9c007acc &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e40a](0x2e2e40a.c) | `FUN_ram_02e2e40a` | 功能未能确认。 | 待确认 | — |
| [0x2e2e426](0x2e2e426.c) | `FUN_ram_02e2e426` | 将 (ushort)\_DAT\_ram\_9c007ad0 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e43e](0x2e2e43e.c) | `FUN_ram_02e2e43e` | 功能未能确认。 | 待确认 | — |
| [0x2e2e45a](0x2e2e45a.c) | `FUN_ram_02e2e45a` | 将 (ushort)\_DAT\_ram\_9c007ad4 &amp; 0x7ff 写入 \*param\_1。 | 已注释 | — |
| [0x2e2e472](0x2e2e472.c) | `FUN_ram_02e2e472` | 功能未能确认。 | 待确认 | — |
| [0x2e2e516](0x2e2e516.c) | `FUN_ram_02e2e516` | 功能未能确认。 | 待确认 | — |
| [0x2e2e5ba](0x2e2e5ba.c) | `FUN_ram_02e2e5ba` | 功能未能确认。 | 待确认 | — |
| [0x2e2e65e](0x2e2e65e.c) | `FUN_ram_02e2e65e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e684](0x2e2e684.c) | `FUN_ram_02e2e684` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e6a6](0x2e2e6a6.c) | `FUN_ram_02e2e6a6` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e6ce](0x2e2e6ce.c) | `FUN_ram_02e2e6ce` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e6f4](0x2e2e6f4.c) | `FUN_ram_02e2e6f4` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e71c](0x2e2e71c.c) | `FUN_ram_02e2e71c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e742](0x2e2e742.c) | `FUN_ram_02e2e742` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e76c](0x2e2e76c.c) | `FUN_ram_02e2e76c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e792](0x2e2e792.c) | `FUN_ram_02e2e792` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e7b8](0x2e2e7b8.c) | `FUN_ram_02e2e7b8` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e7da](0x2e2e7da.c) | `FUN_ram_02e2e7da` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e802](0x2e2e802.c) | `FUN_ram_02e2e802` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e828](0x2e2e828.c) | `FUN_ram_02e2e828` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e850](0x2e2e850.c) | `FUN_ram_02e2e850` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e876](0x2e2e876.c) | `FUN_ram_02e2e876` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e8a0](0x2e2e8a0.c) | `FUN_ram_02e2e8a0` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e8c6](0x2e2e8c6.c) | `FUN_ram_02e2e8c6` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e8ec](0x2e2e8ec.c) | `FUN_ram_02e2e8ec` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e90e](0x2e2e90e.c) | `FUN_ram_02e2e90e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e936](0x2e2e936.c) | `FUN_ram_02e2e936` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e95c](0x2e2e95c.c) | `FUN_ram_02e2e95c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e982](0x2e2e982.c) | `FUN_ram_02e2e982` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e9a4](0x2e2e9a4.c) | `FUN_ram_02e2e9a4` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e9cc](0x2e2e9cc.c) | `FUN_ram_02e2e9cc` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2e9f2](0x2e2e9f2.c) | `FUN_ram_02e2e9f2` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ea1a](0x2e2ea1a.c) | `FUN_ram_02e2ea1a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ea40](0x2e2ea40.c) | `FUN_ram_02e2ea40` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ea6a](0x2e2ea6a.c) | `FUN_ram_02e2ea6a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ea90](0x2e2ea90.c) | `FUN_ram_02e2ea90` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eab6](0x2e2eab6.c) | `FUN_ram_02e2eab6` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ead8](0x2e2ead8.c) | `FUN_ram_02e2ead8` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eb00](0x2e2eb00.c) | `FUN_ram_02e2eb00` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eb26](0x2e2eb26.c) | `FUN_ram_02e2eb26` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eb4e](0x2e2eb4e.c) | `FUN_ram_02e2eb4e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eb74](0x2e2eb74.c) | `FUN_ram_02e2eb74` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eb9e](0x2e2eb9e.c) | `FUN_ram_02e2eb9e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ebc4](0x2e2ebc4.c) | `FUN_ram_02e2ebc4` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ebea](0x2e2ebea.c) | `FUN_ram_02e2ebea` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ec0c](0x2e2ec0c.c) | `FUN_ram_02e2ec0c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ec34](0x2e2ec34.c) | `FUN_ram_02e2ec34` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ec5a](0x2e2ec5a.c) | `FUN_ram_02e2ec5a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ec80](0x2e2ec80.c) | `FUN_ram_02e2ec80` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eca2](0x2e2eca2.c) | `FUN_ram_02e2eca2` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ecca](0x2e2ecca.c) | `FUN_ram_02e2ecca` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ecf0](0x2e2ecf0.c) | `FUN_ram_02e2ecf0` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ed18](0x2e2ed18.c) | `FUN_ram_02e2ed18` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ed3e](0x2e2ed3e.c) | `FUN_ram_02e2ed3e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ed68](0x2e2ed68.c) | `FUN_ram_02e2ed68` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ed8e](0x2e2ed8e.c) | `FUN_ram_02e2ed8e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2edb4](0x2e2edb4.c) | `FUN_ram_02e2edb4` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2edd6](0x2e2edd6.c) | `FUN_ram_02e2edd6` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2edfe](0x2e2edfe.c) | `FUN_ram_02e2edfe` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ee24](0x2e2ee24.c) | `FUN_ram_02e2ee24` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ee4c](0x2e2ee4c.c) | `FUN_ram_02e2ee4c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ee72](0x2e2ee72.c) | `FUN_ram_02e2ee72` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ee9c](0x2e2ee9c.c) | `FUN_ram_02e2ee9c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eec2](0x2e2eec2.c) | `FUN_ram_02e2eec2` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2eee8](0x2e2eee8.c) | `FUN_ram_02e2eee8` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ef0a](0x2e2ef0a.c) | `FUN_ram_02e2ef0a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ef32](0x2e2ef32.c) | `FUN_ram_02e2ef32` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2ef58](0x2e2ef58.c) | `FUN_ram_02e2ef58` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2ef86](0x2e2ef86.c) | `FUN_ram_02e2ef86` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2efaa](0x2e2efaa.c) | `FUN_ram_02e2efaa` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2efd8](0x2e2efd8.c) | `FUN_ram_02e2efd8` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2effc](0x2e2effc.c) | `FUN_ram_02e2effc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f02a](0x2e2f02a.c) | `FUN_ram_02e2f02a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f04e](0x2e2f04e.c) | `FUN_ram_02e2f04e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f07c](0x2e2f07c.c) | `FUN_ram_02e2f07c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f0a0](0x2e2f0a0.c) | `FUN_ram_02e2f0a0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f0ce](0x2e2f0ce.c) | `FUN_ram_02e2f0ce` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f0f2](0x2e2f0f2.c) | `FUN_ram_02e2f0f2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f120](0x2e2f120.c) | `FUN_ram_02e2f120` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f144](0x2e2f144.c) | `FUN_ram_02e2f144` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f172](0x2e2f172.c) | `FUN_ram_02e2f172` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f196](0x2e2f196.c) | `FUN_ram_02e2f196` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f1c4](0x2e2f1c4.c) | `FUN_ram_02e2f1c4` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f1e8](0x2e2f1e8.c) | `FUN_ram_02e2f1e8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f216](0x2e2f216.c) | `FUN_ram_02e2f216` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f23a](0x2e2f23a.c) | `FUN_ram_02e2f23a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f268](0x2e2f268.c) | `FUN_ram_02e2f268` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f28c](0x2e2f28c.c) | `FUN_ram_02e2f28c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f2ba](0x2e2f2ba.c) | `FUN_ram_02e2f2ba` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f2de](0x2e2f2de.c) | `FUN_ram_02e2f2de` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f30c](0x2e2f30c.c) | `FUN_ram_02e2f30c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f330](0x2e2f330.c) | `FUN_ram_02e2f330` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f358](0x2e2f358.c) | `FUN_ram_02e2f358` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f37c](0x2e2f37c.c) | `FUN_ram_02e2f37c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e2f3aa](0x2e2f3aa.c) | `FUN_ram_02e2f3aa` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f3cc](0x2e2f3cc.c) | `FUN_ram_02e2f3cc` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f3f2](0x2e2f3f2.c) | `FUN_ram_02e2f3f2` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f414](0x2e2f414.c) | `FUN_ram_02e2f414` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f43c](0x2e2f43c.c) | `FUN_ram_02e2f43c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f462](0x2e2f462.c) | `FUN_ram_02e2f462` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f48a](0x2e2f48a.c) | `FUN_ram_02e2f48a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f4b0](0x2e2f4b0.c) | `FUN_ram_02e2f4b0` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f4d8](0x2e2f4d8.c) | `FUN_ram_02e2f4d8` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f4fe](0x2e2f4fe.c) | `FUN_ram_02e2f4fe` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f526](0x2e2f526.c) | `FUN_ram_02e2f526` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f54c](0x2e2f54c.c) | `FUN_ram_02e2f54c` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f572](0x2e2f572.c) | `FUN_ram_02e2f572` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f594](0x2e2f594.c) | `FUN_ram_02e2f594` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f5bc](0x2e2f5bc.c) | `FUN_ram_02e2f5bc` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f5e2](0x2e2f5e2.c) | `FUN_ram_02e2f5e2` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f60a](0x2e2f60a.c) | `FUN_ram_02e2f60a` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f630](0x2e2f630.c) | `FUN_ram_02e2f630` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f658](0x2e2f658.c) | `FUN_ram_02e2f658` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f67e](0x2e2f67e.c) | `FUN_ram_02e2f67e` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f6a6](0x2e2f6a6.c) | `FUN_ram_02e2f6a6` | 功能未能确认；调用 FUN\_ram\_02e2c036、FUN\_ram\_02e2c0a2。 | 待确认 | — |
| [0x2e2f6cc](0x2e2f6cc.c) | `FUN_ram_02e2f6cc` | 功能未能确认。 | 待确认 | — |
| [0x2e2f728](0x2e2f728.c) | `FUN_ram_02e2f728` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f74c](0x2e2f74c.c) | `FUN_ram_02e2f74c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f76a](0x2e2f76a.c) | `FUN_ram_02e2f76a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f796](0x2e2f796.c) | `FUN_ram_02e2f796` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f7b6](0x2e2f7b6.c) | `FUN_ram_02e2f7b6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f7d0](0x2e2f7d0.c) | `FUN_ram_02e2f7d0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f7ea](0x2e2f7ea.c) | `FUN_ram_02e2f7ea` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f804](0x2e2f804.c) | `FUN_ram_02e2f804` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f81e](0x2e2f81e.c) | `FUN_ram_02e2f81e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f838](0x2e2f838.c) | `FUN_ram_02e2f838` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f852](0x2e2f852.c) | `FUN_ram_02e2f852` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f86c](0x2e2f86c.c) | `FUN_ram_02e2f86c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f886](0x2e2f886.c) | `FUN_ram_02e2f886` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f8a0](0x2e2f8a0.c) | `FUN_ram_02e2f8a0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f8ba](0x2e2f8ba.c) | `FUN_ram_02e2f8ba` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f8dc](0x2e2f8dc.c) | `FUN_ram_02e2f8dc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f8f8](0x2e2f8f8.c) | `FUN_ram_02e2f8f8` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f914](0x2e2f914.c) | `FUN_ram_02e2f914` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f930](0x2e2f930.c) | `FUN_ram_02e2f930` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f94c](0x2e2f94c.c) | `FUN_ram_02e2f94c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f968](0x2e2f968.c) | `FUN_ram_02e2f968` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f98c](0x2e2f98c.c) | `FUN_ram_02e2f98c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f9aa](0x2e2f9aa.c) | `FUN_ram_02e2f9aa` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f9d6](0x2e2f9d6.c) | `FUN_ram_02e2f9d6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2f9f6](0x2e2f9f6.c) | `FUN_ram_02e2f9f6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fa1a](0x2e2fa1a.c) | `FUN_ram_02e2fa1a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fa38](0x2e2fa38.c) | `FUN_ram_02e2fa38` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fa64](0x2e2fa64.c) | `FUN_ram_02e2fa64` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fa84](0x2e2fa84.c) | `FUN_ram_02e2fa84` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2faa6](0x2e2faa6.c) | `FUN_ram_02e2faa6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fac2](0x2e2fac2.c) | `FUN_ram_02e2fac2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2faea](0x2e2faea.c) | `FUN_ram_02e2faea` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fb0a](0x2e2fb0a.c) | `FUN_ram_02e2fb0a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fb3a](0x2e2fb3a.c) | `FUN_ram_02e2fb3a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fb5c](0x2e2fb5c.c) | `FUN_ram_02e2fb5c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fb82](0x2e2fb82.c) | `FUN_ram_02e2fb82` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fba0](0x2e2fba0.c) | `FUN_ram_02e2fba0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fbca](0x2e2fbca.c) | `FUN_ram_02e2fbca` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fbfa](0x2e2fbfa.c) | `FUN_ram_02e2fbfa` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fc1c](0x2e2fc1c.c) | `FUN_ram_02e2fc1c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fc44](0x2e2fc44.c) | `FUN_ram_02e2fc44` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fc5e](0x2e2fc5e.c) | `FUN_ram_02e2fc5e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fc7a](0x2e2fc7a.c) | `FUN_ram_02e2fc7a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fca2](0x2e2fca2.c) | `FUN_ram_02e2fca2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fcc4](0x2e2fcc4.c) | `FUN_ram_02e2fcc4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fcec](0x2e2fcec.c) | `FUN_ram_02e2fcec` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fd0e](0x2e2fd0e.c) | `FUN_ram_02e2fd0e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fd34](0x2e2fd34.c) | `FUN_ram_02e2fd34` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fd52](0x2e2fd52.c) | `FUN_ram_02e2fd52` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fd7a](0x2e2fd7a.c) | `FUN_ram_02e2fd7a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fd9a](0x2e2fd9a.c) | `FUN_ram_02e2fd9a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fdc2](0x2e2fdc2.c) | `FUN_ram_02e2fdc2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fde2](0x2e2fde2.c) | `FUN_ram_02e2fde2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fe0a](0x2e2fe0a.c) | `FUN_ram_02e2fe0a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fe2a](0x2e2fe2a.c) | `FUN_ram_02e2fe2a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fe50](0x2e2fe50.c) | `FUN_ram_02e2fe50` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fe6e](0x2e2fe6e.c) | `FUN_ram_02e2fe6e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fe96](0x2e2fe96.c) | `FUN_ram_02e2fe96` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2feb6](0x2e2feb6.c) | `FUN_ram_02e2feb6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fede](0x2e2fede.c) | `FUN_ram_02e2fede` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fefe](0x2e2fefe.c) | `FUN_ram_02e2fefe` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ff26](0x2e2ff26.c) | `FUN_ram_02e2ff26` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ff46](0x2e2ff46.c) | `FUN_ram_02e2ff46` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ff6e](0x2e2ff6e.c) | `FUN_ram_02e2ff6e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ff8e](0x2e2ff8e.c) | `FUN_ram_02e2ff8e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ffb6](0x2e2ffb6.c) | `FUN_ram_02e2ffb6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2ffd6](0x2e2ffd6.c) | `FUN_ram_02e2ffd6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e2fffe](0x2e2fffe.c) | `FUN_ram_02e2fffe` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3001e](0x2e3001e.c) | `FUN_ram_02e3001e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30046](0x2e30046.c) | `FUN_ram_02e30046` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30066](0x2e30066.c) | `FUN_ram_02e30066` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3008e](0x2e3008e.c) | `FUN_ram_02e3008e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e300ae](0x2e300ae.c) | `FUN_ram_02e300ae` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e300d4](0x2e300d4.c) | `FUN_ram_02e300d4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e300f2](0x2e300f2.c) | `FUN_ram_02e300f2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3011a](0x2e3011a.c) | `FUN_ram_02e3011a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3013a](0x2e3013a.c) | `FUN_ram_02e3013a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30162](0x2e30162.c) | `FUN_ram_02e30162` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30182](0x2e30182.c) | `FUN_ram_02e30182` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e301aa](0x2e301aa.c) | `FUN_ram_02e301aa` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e301cc](0x2e301cc.c) | `FUN_ram_02e301cc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e301f4](0x2e301f4.c) | `FUN_ram_02e301f4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30214](0x2e30214.c) | `FUN_ram_02e30214` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3023c](0x2e3023c.c) | `FUN_ram_02e3023c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3025c](0x2e3025c.c) | `FUN_ram_02e3025c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30284](0x2e30284.c) | `FUN_ram_02e30284` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e302a4](0x2e302a4.c) | `FUN_ram_02e302a4` | 功能未能确认；可见返回表达式 uVar1 &amp; 1。 | 待确认 | — |
| [0x2e302c0](0x2e302c0.c) | `FUN_ram_02e302c0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e302de](0x2e302de.c) | `FUN_ram_02e302de` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e302fc](0x2e302fc.c) | `FUN_ram_02e302fc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3031a](0x2e3031a.c) | `FUN_ram_02e3031a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30340](0x2e30340.c) | `FUN_ram_02e30340` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3035e](0x2e3035e.c) | `FUN_ram_02e3035e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30388](0x2e30388.c) | `FUN_ram_02e30388` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e303aa](0x2e303aa.c) | `FUN_ram_02e303aa` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e303d2](0x2e303d2.c) | `FUN_ram_02e303d2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e303f2](0x2e303f2.c) | `FUN_ram_02e303f2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30418](0x2e30418.c) | `FUN_ram_02e30418` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30436](0x2e30436.c) | `FUN_ram_02e30436` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3045e](0x2e3045e.c) | `FUN_ram_02e3045e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30480](0x2e30480.c) | `FUN_ram_02e30480` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e304a8](0x2e304a8.c) | `FUN_ram_02e304a8` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e304ca](0x2e304ca.c) | `FUN_ram_02e304ca` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e304f2](0x2e304f2.c) | `FUN_ram_02e304f2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30514](0x2e30514.c) | `FUN_ram_02e30514` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3053c](0x2e3053c.c) | `FUN_ram_02e3053c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3055c](0x2e3055c.c) | `FUN_ram_02e3055c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30578](0x2e30578.c) | `FUN_ram_02e30578` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30594](0x2e30594.c) | `FUN_ram_02e30594` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e305b0](0x2e305b0.c) | `FUN_ram_02e305b0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e305d6](0x2e305d6.c) | `FUN_ram_02e305d6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e305f4](0x2e305f4.c) | `FUN_ram_02e305f4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3061c](0x2e3061c.c) | `FUN_ram_02e3061c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3063c](0x2e3063c.c) | `FUN_ram_02e3063c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30664](0x2e30664.c) | `FUN_ram_02e30664` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30686](0x2e30686.c) | `FUN_ram_02e30686` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e306a2](0x2e306a2.c) | `FUN_ram_02e306a2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e306be](0x2e306be.c) | `FUN_ram_02e306be` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e306e4](0x2e306e4.c) | `FUN_ram_02e306e4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30702](0x2e30702.c) | `FUN_ram_02e30702` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3072a](0x2e3072a.c) | `FUN_ram_02e3072a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3074c](0x2e3074c.c) | `FUN_ram_02e3074c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30772](0x2e30772.c) | `FUN_ram_02e30772` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30790](0x2e30790.c) | `FUN_ram_02e30790` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e307b8](0x2e307b8.c) | `FUN_ram_02e307b8` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e307da](0x2e307da.c) | `FUN_ram_02e307da` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30802](0x2e30802.c) | `FUN_ram_02e30802` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30824](0x2e30824.c) | `FUN_ram_02e30824` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3084c](0x2e3084c.c) | `FUN_ram_02e3084c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3086e](0x2e3086e.c) | `FUN_ram_02e3086e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30896](0x2e30896.c) | `FUN_ram_02e30896` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e308b6](0x2e308b6.c) | `FUN_ram_02e308b6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e308e6](0x2e308e6.c) | `FUN_ram_02e308e6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30908](0x2e30908.c) | `FUN_ram_02e30908` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30938](0x2e30938.c) | `FUN_ram_02e30938` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3095a](0x2e3095a.c) | `FUN_ram_02e3095a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30980](0x2e30980.c) | `FUN_ram_02e30980` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e3099e](0x2e3099e.c) | `FUN_ram_02e3099e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e309c6](0x2e309c6.c) | `FUN_ram_02e309c6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e309e6](0x2e309e6.c) | `FUN_ram_02e309e6` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30a0e](0x2e30a0e.c) | `FUN_ram_02e30a0e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30a30](0x2e30a30.c) | `FUN_ram_02e30a30` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30a56](0x2e30a56.c) | `FUN_ram_02e30a56` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30a74](0x2e30a74.c) | `FUN_ram_02e30a74` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30a9c](0x2e30a9c.c) | `FUN_ram_02e30a9c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30abc](0x2e30abc.c) | `FUN_ram_02e30abc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30ae4](0x2e30ae4.c) | `FUN_ram_02e30ae4` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30b04](0x2e30b04.c) | `FUN_ram_02e30b04` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30b2c](0x2e30b2c.c) | `FUN_ram_02e30b2c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30b4e](0x2e30b4e.c) | `FUN_ram_02e30b4e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30b76](0x2e30b76.c) | `FUN_ram_02e30b76` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30b98](0x2e30b98.c) | `FUN_ram_02e30b98` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30bc0](0x2e30bc0.c) | `FUN_ram_02e30bc0` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30be2](0x2e30be2.c) | `FUN_ram_02e30be2` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30c0c](0x2e30c0c.c) | `FUN_ram_02e30c0c` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30c2e](0x2e30c2e.c) | `FUN_ram_02e30c2e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30c58](0x2e30c58.c) | `FUN_ram_02e30c58` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30c7a](0x2e30c7a.c) | `FUN_ram_02e30c7a` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30caa](0x2e30caa.c) | `FUN_ram_02e30caa` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30ccc](0x2e30ccc.c) | `FUN_ram_02e30ccc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30cfc](0x2e30cfc.c) | `FUN_ram_02e30cfc` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30d1e](0x2e30d1e.c) | `FUN_ram_02e30d1e` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30d46](0x2e30d46.c) | `FUN_ram_02e30d46` | 功能未能确认；调用 FUN\_ram\_02e2c100、FUN\_ram\_02e2c16c。 | 待确认 | — |
| [0x2e30d82](0x2e30d82.c) | `FUN_ram_02e30d82` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e30dc4](0x2e30dc4.c) | `FUN_ram_02e30dc4` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e30de4](0x2e30de4.c) | `FUN_ram_02e30de4` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e30e26](0x2e30e26.c) | `FUN_ram_02e30e26` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e30e4c](0x2e30e4c.c) | `FUN_ram_02e30e4c` | 功能未能确认。 | 待确认 | — |
| [0x2e30ed6](0x2e30ed6.c) | `FUN_ram_02e30ed6` | 功能未能确认。 | 待确认 | — |
| [0x2e30f68](0x2e30f68.c) | `FUN_ram_02e30f68` | 功能未能确认；可见返回表达式 uVar5 \* 1000。 | 待确认 | — |
| [0x2e31022](0x2e31022.c) | `FUN_ram_02e31022` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e310ec](0x2e310ec.c) | `FUN_ram_02e310ec` | 功能未能确认；可见返回表达式 param\_1 + iVar13。 | 待确认 | — |
| [0x2e313a4](0x2e313a4.c) | `FUN_ram_02e313a4` | 功能未能确认；可见返回表达式 param\_1 \* 1000。 | 待确认 | — |
| [0x2e31648](0x2e31648.c) | `FUN_ram_02e31648` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e316b4](0x2e316b4.c) | `FUN_ram_02e316b4` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e31712](0x2e31712.c) | `FUN_ram_02e31712` | 功能未能确认。 | 待确认 | — |
| [0x2e31796](0x2e31796.c) | `FUN_ram_02e31796` | 将 (byte)\_DAT\_ram\_9c000094 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e317aa](0x2e317aa.c) | `FUN_ram_02e317aa` | 功能未能确认。 | 待确认 | — |
| [0x2e317c4](0x2e317c4.c) | `FUN_ram_02e317c4` | 将 (char)((\_DAT\_ram\_9c000094 &amp; 1) &lt;&lt; 1) 写入 \*param\_1。 | 已注释 | — |
| [0x2e317dc](0x2e317dc.c) | `FUN_ram_02e317dc` | 功能未能确认。 | 待确认 | — |
| [0x2e317f4](0x2e317f4.c) | `FUN_ram_02e317f4` | 将 (byte)(\_DAT\_ram\_9c000094 &gt;&gt; 3) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e3180a](0x2e3180a.c) | `FUN_ram_02e3180a` | 功能未能确认。 | 待确认 | — |
| [0x2e31822](0x2e31822.c) | `FUN_ram_02e31822` | 将 (byte)(\_DAT\_ram\_9c000094 &gt;&gt; 4) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31838](0x2e31838.c) | `FUN_ram_02e31838` | 功能未能确认。 | 待确认 | — |
| [0x2e31850](0x2e31850.c) | `FUN_ram_02e31850` | 将 (byte)(\_DAT\_ram\_9c000208 &gt;&gt; 2) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31866](0x2e31866.c) | `FUN_ram_02e31866` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31884](0x2e31884.c) | `FUN_ram_02e31884` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e318a2](0x2e318a2.c) | `FUN_ram_02e318a2` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e318c2](0x2e318c2.c) | `FUN_ram_02e318c2` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e318e2](0x2e318e2.c) | `FUN_ram_02e318e2` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31902](0x2e31902.c) | `FUN_ram_02e31902` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31924](0x2e31924.c) | `FUN_ram_02e31924` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31944](0x2e31944.c) | `FUN_ram_02e31944` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e3196a](0x2e3196a.c) | `FUN_ram_02e3196a` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e3198c](0x2e3198c.c) | `FUN_ram_02e3198c` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e319b2](0x2e319b2.c) | `FUN_ram_02e319b2` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e319d4](0x2e319d4.c) | `FUN_ram_02e319d4` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e319fa](0x2e319fa.c) | `FUN_ram_02e319fa` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31a1c](0x2e31a1c.c) | `FUN_ram_02e31a1c` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31a44](0x2e31a44.c) | `FUN_ram_02e31a44` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31a66](0x2e31a66.c) | `FUN_ram_02e31a66` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31a8e](0x2e31a8e.c) | `FUN_ram_02e31a8e` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31ab0](0x2e31ab0.c) | `FUN_ram_02e31ab0` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31ad2](0x2e31ad2.c) | `FUN_ram_02e31ad2` | 功能未能确认；调用 FUN\_ram\_02e31648、FUN\_ram\_02e316b4。 | 待确认 | — |
| [0x2e31af2](0x2e31af2.c) | `FUN_ram_02e31af2` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e31b28](0x2e31b28.c) | `FUN_ram_02e31b28` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e31b5e](0x2e31b5e.c) | `FUN_ram_02e31b5e` | 功能未能确认；检查 \_DAT\_ram\_9c0001b0 与掩码 0x3ff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e31ba2](0x2e31ba2.c) | `FUN_ram_02e31ba2` | 功能未能确认。 | 待确认 | — |
| [0x2e31bba](0x2e31bba.c) | `FUN_ram_02e31bba` | 将 (byte)(\_DAT\_ram\_9c000200 &gt;&gt; 6) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31bd0](0x2e31bd0.c) | `FUN_ram_02e31bd0` | 功能未能确认。 | 待确认 | — |
| [0x2e31be8](0x2e31be8.c) | `FUN_ram_02e31be8` | 将 (byte)(\_DAT\_ram\_9c000204 &gt;&gt; 7) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31bfe](0x2e31bfe.c) | `FUN_ram_02e31bfe` | 功能未能确认。 | 待确认 | — |
| [0x2e31c1e](0x2e31c1e.c) | `FUN_ram_02e31c1e` | 将 (byte)(\_DAT\_ram\_9c000204 &gt;&gt; 0xb) &amp; 0x1e 写入 \*param\_1。 | 已注释 | — |
| [0x2e31c36](0x2e31c36.c) | `FUN_ram_02e31c36` | 功能未能确认。 | 待确认 | — |
| [0x2e31c4c](0x2e31c4c.c) | `FUN_ram_02e31c4c` | 将 (byte)\_DAT\_ram\_9c000208 &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31c60](0x2e31c60.c) | `FUN_ram_02e31c60` | 功能未能确认。 | 待确认 | — |
| [0x2e31c78](0x2e31c78.c) | `FUN_ram_02e31c78` | 将 (byte)(\_DAT\_ram\_9c000208 &gt;&gt; 1) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31c8e](0x2e31c8e.c) | `FUN_ram_02e31c8e` | 功能未能确认。 | 待确认 | — |
| [0x2e31ca8](0x2e31ca8.c) | `FUN_ram_02e31ca8` | 将 (byte)(\_DAT\_ram\_9c000208 &gt;&gt; 0xb) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31cbe](0x2e31cbe.c) | `FUN_ram_02e31cbe` | 功能未能确认。 | 待确认 | — |
| [0x2e31ce4](0x2e31ce4.c) | `FUN_ram_02e31ce4` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x2e31cfc](0x2e31cfc.c) | `FUN_ram_02e31cfc` | 功能未能确认。 | 待确认 | — |
| [0x2e31d14](0x2e31d14.c) | `FUN_ram_02e31d14` | 将 (byte)(\_DAT\_ram\_9c00021c &gt;&gt; 6) &amp; 1 写入 \*param\_1。 | 已注释 | — |
| [0x2e31d2a](0x2e31d2a.c) | `FUN_ram_02e31d2a` | 功能未能确认；调用 FUN\_ram\_02e2ce82、FUN\_ram\_02e2cebc。 | 待确认 | — |
| [0x2e31d8c](0x2e31d8c.c) | `FUN_ram_02e31d8c` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2e31e00](0x2e31e00.c) | `FUN_ram_02e31e00` | 功能未能确认；调用 FUN\_ram\_02e2ce82、FUN\_ram\_02e2cebc。 | 待确认 | — |
| [0x2e31e6c](0x2e31e6c.c) | `FUN_ram_02e31e6c` | 功能未能确认；检查条件 param\_3 != 0。 | 待确认 | — |
| [0x2e31f2a](0x2e31f2a.c) | `FUN_ram_02e31f2a` | 功能未能确认；调用 FUN\_ram\_02e2cf0c、FUN\_ram\_02e2cea0。 | 待确认 | — |
| [0x2e31f80](0x2e31f80.c) | `FUN_ram_02e31f80` | 功能未能确认；调用 FUN\_ram\_02e2cfc8。 | 待确认 | — |
| [0x2e31fb0](0x2e31fb0.c) | `FUN_ram_02e31fb0` | 功能未能确认；调用 FUN\_ram\_02e30ed6、FUN\_ram\_02e30e4c。 | 待确认 | — |
| [0x2e31fe0](0x2e31fe0.c) | `FUN_ram_02e31fe0` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x2e3201a](0x2e3201a.c) | `FUN_ram_02e3201a` | 功能未能确认。 | 待确认 | — |
| [0x2e3202e](0x2e3202e.c) | `FUN_ram_02e3202e` | 功能未能确认。 | 待确认 | — |
| [0x2e32046](0x2e32046.c) | `FUN_ram_02e32046` | 功能未能确认。 | 待确认 | — |
| [0x2e3205a](0x2e3205a.c) | `FUN_ram_02e3205a` | 功能未能确认。 | 待确认 | — |
| [0x2e32072](0x2e32072.c) | `FUN_ram_02e32072` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e3208c](0x2e3208c.c) | `FUN_ram_02e3208c` | 功能未能确认。 | 待确认 | — |
| [0x2e320a4](0x2e320a4.c) | `FUN_ram_02e320a4` | 功能未能确认。 | 待确认 | — |
| [0x2e320b0](0x2e320b0.c) | `FUN_ram_02e320b0` | 功能未能确认。 | 待确认 | — |
| [0x2e320be](0x2e320be.c) | `FUN_ram_02e320be` | 功能未能确认。 | 待确认 | — |
| [0x2e320cc](0x2e320cc.c) | `FUN_ram_02e320cc` | 功能未能确认。 | 待确认 | — |
| [0x2e320d8](0x2e320d8.c) | `FUN_ram_02e320d8` | 功能未能确认。 | 待确认 | — |
| [0x2e320e6](0x2e320e6.c) | `FUN_ram_02e320e6` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e3211e](0x2e3211e.c) | `FUN_ram_02e3211e` | 功能未能确认。 | 待确认 | — |
| [0x2e32152](0x2e32152.c) | `FUN_ram_02e32152` | 功能未能确认；可见将 param\_3 写入 iVar1 偏移 5 处的操作。 | 待确认 | — |
| [0x2e32174](0x2e32174.c) | `FUN_ram_02e32174` | 功能未能确认。 | 待确认 | — |
| [0x2e3219e](0x2e3219e.c) | `FUN_ram_02e3219e` | 功能未能确认。 | 待确认 | — |
| [0x2e321aa](0x2e321aa.c) | `FUN_ram_02e321aa` | 功能未能确认。 | 待确认 | — |
| [0x2e321b8](0x2e321b8.c) | `FUN_ram_02e321b8` | 功能未能确认。 | 待确认 | — |
| [0x2e321cc](0x2e321cc.c) | `FUN_ram_02e321cc` | 功能未能确认。 | 待确认 | — |
| [0x2e321e4](0x2e321e4.c) | `FUN_ram_02e321e4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e32242](0x2e32242.c) | `FUN_ram_02e32242` | 功能未能确认。 | 待确认 | — |
| [0x2e3225a](0x2e3225a.c) | `FUN_ram_02e3225a` | 功能未能确认。 | 待确认 | — |
| [0x2e32278](0x2e32278.c) | `FUN_ram_02e32278` | 功能未能确认。 | 待确认 | — |
| [0x2e3228c](0x2e3228c.c) | `FUN_ram_02e3228c` | 功能未能确认。 | 待确认 | — |
| [0x2e3229a](0x2e3229a.c) | `FUN_ram_02e3229a` | 功能未能确认。 | 待确认 | — |
| [0x2e322ae](0x2e322ae.c) | `FUN_ram_02e322ae` | 功能未能确认。 | 待确认 | — |
| [0x2e322bc](0x2e322bc.c) | `FUN_ram_02e322bc` | 功能未能确认。 | 待确认 | — |
| [0x2e322d0](0x2e322d0.c) | `FUN_ram_02e322d0` | 功能未能确认。 | 待确认 | — |
| [0x2e322de](0x2e322de.c) | `FUN_ram_02e322de` | 功能未能确认。 | 待确认 | — |
| [0x2e322f2](0x2e322f2.c) | `FUN_ram_02e322f2` | 功能未能确认。 | 待确认 | — |
| [0x2e32300](0x2e32300.c) | `FUN_ram_02e32300` | 功能未能确认；检查 param\_4 与掩码 0x20 按位与的结果是否为零。 | 待确认 | — |
| [0x2e3239c](0x2e3239c.c) | `FUN_ram_02e3239c` | 功能未能确认；调用 FUN\_ram\_02e32300。 | 待确认 | — |
| [0x2e323d6](0x2e323d6.c) | `FUN_ram_02e323d6` | 功能未能确认；检查 uVar1 与掩码 0xd 按位与的结果是否为零。 | 待确认 | — |
| [0x2e324b8](0x2e324b8.c) | `FUN_ram_02e324b8` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e325b8](0x2e325b8.c) | `FUN_ram_02e325b8` | 功能未能确认；调用 FUN\_ram\_02e324b8。 | 待确认 | — |
| [0x2e326aa](0x2e326aa.c) | `FUN_ram_02e326aa` | 功能未能确认。 | 待确认 | — |
| [0x2e326e4](0x2e326e4.c) | `FUN_ram_02e326e4` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠，跳转目标未完全恢复（0x02e362b0、0x02e337a0） .text NDS32，入口 push25 s8,0x40。从分支源核对重叠指令 |
| [0x2e32e28](0x2e32e28.c) | `FUN_ram_02e32e28` | 功能未能确认；调用 FUN\_ram\_02e2cd2a、FUN\_ram\_02e2ce82。 | 待确认 | — |
| [0x2e32f22](0x2e32f22.c) | `FUN_ram_02e32f22` | 功能未能确认。 | 待确认 | — |
| [0x2e32f2e](0x2e32f2e.c) | `FUN_ram_02e32f2e` | 功能未能确认。 | 待确认 | — |
| [0x2e32f3c](0x2e32f3c.c) | `FUN_ram_02e32f3c` | 功能未能确认。 | 待确认 | — |
| [0x2e32f48](0x2e32f48.c) | `FUN_ram_02e32f48` | 功能未能确认。 | 待确认 | — |
| [0x2e32f56](0x2e32f56.c) | `FUN_ram_02e32f56` | 功能未能确认；检查 uVar3 与掩码 0xd 按位与的结果是否为零。 | 待确认 | — |
| [0x2e32fe6](0x2e32fe6.c) | `FUN_ram_02e32fe6` | 功能未能确认。 | 待确认 | — |
| [0x2e32ffe](0x2e32ffe.c) | `FUN_ram_02e32ffe` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2e3307c](0x2e3307c.c) | `FUN_ram_02e3307c` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e33156](0x2e33156.c) | `FUN_ram_02e33156` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x3e 处的操作。 | 待确认 | — |
| [0x2e3327a](0x2e3327a.c) | `FUN_ram_02e3327a` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e332ac](0x2e332ac.c) | `FUN_ram_02e332ac` | 功能未能确认；检查 \_DAT\_ram\_9c000208 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e33374](0x2e33374.c) | `FUN_ram_02e33374` | 功能未能确认。 | 待确认 | — |
| [0x2e3338c](0x2e3338c.c) | `FUN_ram_02e3338c` | 功能未能确认。 | 待确认 | — |
| [0x2e333aa](0x2e333aa.c) | `FUN_ram_02e333aa` | 功能未能确认。 | 待确认 | — |
| [0x2e333b6](0x2e333b6.c) | `FUN_ram_02e333b6` | 功能未能确认。 | 待确认 | — |
| [0x2e333c4](0x2e333c4.c) | `FUN_ram_02e333c4` | 功能未能确认。 | 待确认 | — |
| [0x2e333d0](0x2e333d0.c) | `FUN_ram_02e333d0` | 功能未能确认。 | 待确认 | — |
| [0x2e333de](0x2e333de.c) | `FUN_ram_02e333de` | 功能未能确认。 | 待确认 | — |
| [0x2e333fe](0x2e333fe.c) | `FUN_ram_02e333fe` | 功能未能确认。 | 待确认 | — |
| [0x2e33428](0x2e33428.c) | `FUN_ram_02e33428` | 功能未能确认。 | 待确认 | — |
| [0x2e33448](0x2e33448.c) | `FUN_ram_02e33448` | 功能未能确认。 | 待确认 | — |
| [0x2e33472](0x2e33472.c) | `FUN_ram_02e33472` | 功能未能确认；调用 FUN\_ram\_02e30ed6、FUN\_ram\_02e30e4c。 | 待确认 | — |
| [0x2e33644](0x2e33644.c) | `FUN_ram_02e33644` | 功能未能确认；根据 (&amp;DAT\_ram\_02eae50c)\[param\_1 \* 8\] 分派处理分支。 | 待确认 | — |
| [0x2e33734](0x2e33734.c) | `FUN_ram_02e33734` | 功能未能确认；根据 (&amp;DAT\_ram\_02eae50c)\[param\_1 \* 8\] 分派处理分支。 | 待确认 | — |
| [0x2e3474c](0x2e3474c.c) | `FUN_ram_02e3474c` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e3478e](0x2e3478e.c) | `FUN_ram_02e3478e` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e347ae](0x2e347ae.c) | `FUN_ram_02e347ae` | 功能未能确认；检查条件 param\_1 != 5。 | 待确认 | — |
| [0x2e347f0](0x2e347f0.c) | `FUN_ram_02e347f0` | 功能未能确认。 | 待确认 | — |
| [0x2e34840](0x2e34840.c) | `FUN_ram_02e34840` | 功能未能确认。 | 待确认 | — |
| [0x2e34850](0x2e34850.c) | `FUN_ram_02e34850` | 将调用转交给 FUN\_ram\_02e33644，不传入参数。 | 已注释 | — |
| [0x2e3485c](0x2e3485c.c) | `FUN_ram_02e3485c` | 将调用转交给 FUN\_ram\_02e33734，不传入参数。 | 已注释 | — |
| [0x2e34868](0x2e34868.c) | `FUN_ram_02e34868` | 直接返回常量 0。 | 已注释 | — |
| [0x2e34872](0x2e34872.c) | `FUN_ram_02e34872` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2e34918](0x2e34918.c) | `FUN_ram_02e34918` | 功能未能确认；根据 \*(byte \*)(iVar6 + 0x12) 分派处理分支。 | 待确认 | — |
| [0x2e34b80](0x2e34b80.c) | `FUN_ram_02e34b80` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e34bb0](0x2e34bb0.c) | `FUN_ram_02e34bb0` | 功能未能确认；根据 \*(byte \*)(iVar8 + 0x12) 分派处理分支。 | 待确认 | — |
| [0x2e34ee8](0x2e34ee8.c) | `FUN_ram_02e34ee8` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e34f78](0x2e34f78.c) | `FUN_ram_02e34f78` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e350ca](0x2e350ca.c) | `FUN_ram_02e350ca` | 功能未能确认；调用 FUN\_ram\_02e34b80、FUN\_ram\_02ddc384。 | 待确认 | — |
| [0x2e3522c](0x2e3522c.c) | `FUN_ram_02e3522c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3528e](0x2e3528e.c) | `FUN_ram_02e3528e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e352d6](0x2e352d6.c) | `FUN_ram_02e352d6` | 功能未能确认。 | 待确认 | — |
| [0x2e352f4](0x2e352f4.c) | `FUN_ram_02e352f4` | 功能未能确认；检查 uVar1 与掩码 0x4000000 按位与的结果是否为零。 | 待确认 | — |
| [0x2e357aa](0x2e357aa.c) | `FUN_ram_02e357aa` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e382fe。 | 待确认 | — |
| [0x2e35856](0x2e35856.c) | `FUN_ram_02e35856` | 功能未能确认；调用 FUN\_ram\_02e40f1a、FUN\_ram\_02e41096。 | 待确认 | — |
| [0x2e358ae](0x2e358ae.c) | `FUN_ram_02e358ae` | 功能未能确认。 | 待确认 | — |
| [0x2e358bc](0x2e358bc.c) | `FUN_ram_02e358bc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e35908](0x2e35908.c) | `FUN_ram_02e35908` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e35952](0x2e35952.c) | `FUN_ram_02e35952` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e35b62](0x2e35b62.c) | `FUN_ram_02e35b62` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d277d6。 | 待确认 | — |
| [0x2e35be8](0x2e35be8.c) | `FUN_ram_02e35be8` | 功能未能确认；调用 FUN\_ram\_02e35b62。 | 待确认 | — |
| [0x2e35c02](0x2e35c02.c) | `FUN_ram_02e35c02` | 功能未能确认；通过 iVar3 + 0x198 处的函数指针间接调用。 | 待确认 | — |
| [0x2e3618c](0x2e3618c.c) | `FUN_ram_02e3618c` | 功能未能确认；可见返回表达式 unaff\_gp + 0x202f0。 | 待确认 | — |
| [0x2e36198](0x2e36198.c) | `FUN_ram_02e36198` | 功能未能确认；调用 FUN\_ram\_02e3875c。 | 待确认 | — |
| [0x2e361de](0x2e361de.c) | `FUN_ram_02e361de` | 功能未能确认；调用 FUN\_ram\_02e3875c、FUN\_ram\_02e39688。 | 待确认 | — |
| [0x2e36480](0x2e36480.c) | `FUN_ram_02e36480` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e364b6](0x2e364b6.c) | `FUN_ram_02e364b6` | 功能未能确认。 | 待确认 | — |
| [0x2e364d4](0x2e364d4.c) | `FUN_ram_02e364d4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e36520](0x2e36520.c) | `FUN_ram_02e36520` | 功能未能确认。 | 待确认 | — |
| [0x2e36558](0x2e36558.c) | `FUN_ram_02e36558` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e36608](0x2e36608.c) | `FUN_ram_02e36608` | 功能未能确认。 | 待确认 | — |
| [0x2e36638](0x2e36638.c) | `FUN_ram_02e36638` | 功能未能确认。 | 待确认 | — |
| [0x2e36658](0x2e36658.c) | `FUN_ram_02e36658` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e36660](0x2e36660.c) | `FUN_ram_02e36660` | 功能未能确认。 | 待确认 | — |
| [0x2e3667a](0x2e3667a.c) | `FUN_ram_02e3667a` | 功能未能确认。 | 待确认 | — |
| [0x2e3668e](0x2e3668e.c) | `FUN_ram_02e3668e` | 功能未能确认。 | 待确认 | — |
| [0x2e3669a](0x2e3669a.c) | `FUN_ram_02e3669a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3e252。 | 待确认 | — |
| [0x2e3674c](0x2e3674c.c) | `FUN_ram_02e3674c` | 功能未能确认。 | 待确认 | — |
| [0x2e36768](0x2e36768.c) | `FUN_ram_02e36768` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e36aa6](0x2e36aa6.c) | `FUN_ram_02e36aa6` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e36cda](0x2e36cda.c) | `FUN_ram_02e36cda` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e36cf2](0x2e36cf2.c) | `FUN_ram_02e36cf2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e36e86](0x2e36e86.c) | `FUN_ram_02e36e86` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e36eb0](0x2e36eb0.c) | `FUN_ram_02e36eb0` | 功能未能确认；调用 FUN\_ram\_02d1adb8、FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e36ece](0x2e36ece.c) | `FUN_ram_02e36ece` | 功能未能确认；调用 FUN\_ram\_02d1adb8、FUN\_ram\_02e3875c。 | 待确认 | — |
| [0x2e36f4c](0x2e36f4c.c) | `FUN_ram_02e36f4c` | 功能未能确认；调用 FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e36f5a](0x2e36f5a.c) | `FUN_ram_02e36f5a` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e36f74](0x2e36f74.c) | `FUN_ram_02e36f74` | 功能未能确认；调用 FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e36f82](0x2e36f82.c) | `FUN_ram_02e36f82` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e3706e](0x2e3706e.c) | `FUN_ram_02e3706e` | 功能未能确认；调用 FUN\_ram\_02d1adb8、FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e3708c](0x2e3708c.c) | `FUN_ram_02e3708c` | 功能未能确认；调用 FUN\_ram\_02e3c916、FUN\_ram\_02d1bb4a。 | 待确认 | — |
| [0x2e371a6](0x2e371a6.c) | `FUN_ram_02e371a6` | 功能未能确认；调用 FUN\_ram\_02d1adb8、FUN\_ram\_02e3875c。 | 待确认 | — |
| [0x2e37226](0x2e37226.c) | `FUN_ram_02e37226` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e37240](0x2e37240.c) | `FUN_ram_02e37240` | 功能未能确认；调用 FUN\_ram\_02da0810、FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e3725e](0x2e3725e.c) | `FUN_ram_02e3725e` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e37278](0x2e37278.c) | `FUN_ram_02e37278` | 功能未能确认；调用 FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e37286](0x2e37286.c) | `FUN_ram_02e37286` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e3754e](0x2e3754e.c) | `FUN_ram_02e3754e` | 功能未能确认。 | 待确认 | — |
| [0x2e3755e](0x2e3755e.c) | `FUN_ram_02e3755e` | 功能未能确认。 | 待确认 | — |
| [0x2e3756a](0x2e3756a.c) | `FUN_ram_02e3756a` | 功能未能确认；调用 FUN\_ram\_02e38674。 | 待确认 | — |
| [0x2e37594](0x2e37594.c) | `FUN_ram_02e37594` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e376a8](0x2e376a8.c) | `FUN_ram_02e376a8` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e37730](0x2e37730.c) | `FUN_ram_02e37730` | 功能未能确认；调用 FUN\_ram\_02e37594、FUN\_ram\_02e3756a。 | 待确认 | — |
| [0x2e3775c](0x2e3775c.c) | `FUN_ram_02e3775c` | 功能未能确认。 | 待确认 | — |
| [0x2e3778c](0x2e3778c.c) | `FUN_ram_02e3778c` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e377ca](0x2e377ca.c) | `FUN_ram_02e377ca` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37800](0x2e37800.c) | `FUN_ram_02e37800` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37834](0x2e37834.c) | `FUN_ram_02e37834` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x2e37918](0x2e37918.c) | `FUN_ram_02e37918` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e379b0](0x2e379b0.c) | `FUN_ram_02e379b0` | 功能未能确认；调用 FUN\_ram\_02e3813e、FUN\_ram\_02e38198。 | 待确认 | — |
| [0x2e37a10](0x2e37a10.c) | `FUN_ram_02e37a10` | 功能未能确认；检查条件 param\_5 != 0。 | 待确认 | — |
| [0x2e37a62](0x2e37a62.c) | `FUN_ram_02e37a62` | 功能未能确认；调用 FUN\_ram\_02e3813e、FUN\_ram\_02e38198。 | 待确认 | — |
| [0x2e37aa8](0x2e37aa8.c) | `FUN_ram_02e37aa8` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37aec](0x2e37aec.c) | `FUN_ram_02e37aec` | 功能未能确认；调用 FUN\_ram\_02e37aa8。 | 待确认 | — |
| [0x2e37b90](0x2e37b90.c) | `FUN_ram_02e37b90` | 功能未能确认；检查条件 \*param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37bd8](0x2e37bd8.c) | `FUN_ram_02e37bd8` | 功能未能确认；检查条件 \*param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37c14](0x2e37c14.c) | `FUN_ram_02e37c14` | 功能未能确认；检查条件 \*param\_1 &lt; 3。 | 待确认 | — |
| [0x2e37f8c](0x2e37f8c.c) | `FUN_ram_02e37f8c` | 功能未能确认；调用 FUN\_ram\_02e3813e、FUN\_ram\_02e38198。 | 待确认 | — |
| [0x2e3802a](0x2e3802a.c) | `FUN_ram_02e3802a` | 功能未能确认；调用 FUN\_ram\_02e37c14、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e380ca](0x2e380ca.c) | `FUN_ram_02e380ca` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e37bd8。 | 待确认 | — |
| [0x2e3813e](0x2e3813e.c) | `FUN_ram_02e3813e` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e38198](0x2e38198.c) | `FUN_ram_02e38198` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d2787a。 | 待确认 | — |
| [0x2e381e8](0x2e381e8.c) | `FUN_ram_02e381e8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e38226](0x2e38226.c) | `FUN_ram_02e38226` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e3826c](0x2e3826c.c) | `FUN_ram_02e3826c` | 功能未能确认；调用 FUN\_ram\_02e381e8。 | 待确认 | — |
| [0x2e38298](0x2e38298.c) | `FUN_ram_02e38298` | 功能未能确认。 | 待确认 | — |
| [0x2e382ae](0x2e382ae.c) | `FUN_ram_02e382ae` | 功能未能确认；调用 FUN\_ram\_02e3813e、FUN\_ram\_02e38198。 | 待确认 | — |
| [0x2e382da](0x2e382da.c) | `FUN_ram_02e382da` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xfff。 | 待确认 | — |
| [0x2e382fe](0x2e382fe.c) | `FUN_ram_02e382fe` | 功能未能确认；检查条件 param\_1\[1\] == 8。 | 待确认 | — |
| [0x2e3857c](0x2e3857c.c) | `FUN_ram_02e3857c` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e38674](0x2e38674.c) | `FUN_ram_02e38674` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e386d4](0x2e386d4.c) | `FUN_ram_02e386d4` | 功能未能确认；调用 FUN\_ram\_02e3813e。 | 待确认 | — |
| [0x2e3875c](0x2e3875c.c) | `FUN_ram_02e3875c` | 功能未能确认；检查条件 param\_1 == 10。 | 待确认 | — |
| [0x2e38790](0x2e38790.c) | `FUN_ram_02e38790` | 功能未能确认；检查 uVar3 与掩码 0x3c4 按位与的结果是否为零。 | 待确认 | — |
| [0x2e387de](0x2e387de.c) | `FUN_ram_02e387de` | 功能未能确认；检查条件 param\_1\[0x10\] == 2。 | 待确认 | — |
| [0x2e388fa](0x2e388fa.c) | `FUN_ram_02e388fa` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xa8 处的操作。 | 待确认 | — |
| [0x2e38938](0x2e38938.c) | `FUN_ram_02e38938` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e389f0](0x2e389f0.c) | `FUN_ram_02e389f0` | 功能未能确认；调用 FUN\_ram\_02d2787a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e38a4a](0x2e38a4a.c) | `FUN_ram_02e38a4a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e38aaa](0x2e38aaa.c) | `FUN_ram_02e38aaa` | 功能未能确认；调用 FUN\_ram\_02d1b552、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e38aec](0x2e38aec.c) | `FUN_ram_02e38aec` | 功能未能确认；调用 FUN\_ram\_02e36198、FUN\_ram\_02e389f0。 | 待确认 | — |
| [0x2e38bcc](0x2e38bcc.c) | `FUN_ram_02e38bcc` | 功能未能确认。 | 待确认 | — |
| [0x2e38c06](0x2e38c06.c) | `FUN_ram_02e38c06` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02e38a4a。 | 待确认 | — |
| [0x2e38c42](0x2e38c42.c) | `FUN_ram_02e38c42` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e38e94](0x2e38e94.c) | `FUN_ram_02e38e94` | 功能未能确认；调用 FUN\_ram\_02e38938、FUN\_ram\_02e388fa。 | 待确认 | — |
| [0x2e38ede](0x2e38ede.c) | `FUN_ram_02e38ede` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2e38f48](0x2e38f48.c) | `FUN_ram_02e38f48` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e38f94](0x2e38f94.c) | `FUN_ram_02e38f94` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e38fd4](0x2e38fd4.c) | `FUN_ram_02e38fd4` | 功能未能确认；可见将 0xffffffe0 写入 iVar4 偏移 8 处的操作。 | 待确认 | — |
| [0x2e393a2](0x2e393a2.c) | `FUN_ram_02e393a2` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e393e4](0x2e393e4.c) | `FUN_ram_02e393e4` | 功能未能确认；可见将 param\_2 写入 iVar1 偏移 0x7c 处的操作。 | 待确认 | — |
| [0x2e39450](0x2e39450.c) | `FUN_ram_02e39450` | 功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e394ac](0x2e394ac.c) | `FUN_ram_02e394ac` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e394f4](0x2e394f4.c) | `FUN_ram_02e394f4` | 功能未能确认；可见将 0xe0ffffff 写入 uVar3 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e39630](0x2e39630.c) | `FUN_ram_02e39630` | 功能未能确认；调用 FUN\_ram\_02e394f4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3964a](0x2e3964a.c) | `FUN_ram_02e3964a` | 功能未能确认；调用 FUN\_ram\_02e394f4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e39688](0x2e39688.c) | `FUN_ram_02e39688` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e396a8](0x2e396a8.c) | `FUN_ram_02e396a8` | 功能未能确认；调用 FUN\_ram\_02d277d6。 | 待确认 | — |
| [0x2e39716](0x2e39716.c) | `FUN_ram_02e39716` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02e38a4a。 | 待确认 | — |
| [0x2e397ae](0x2e397ae.c) | `FUN_ram_02e397ae` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02e38a4a。 | 待确认 | — |
| [0x2e3982e](0x2e3982e.c) | `FUN_ram_02e3982e` | 功能未能确认。 | 待确认 | — |
| [0x2e398b4](0x2e398b4.c) | `FUN_ram_02e398b4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e398d2](0x2e398d2.c) | `FUN_ram_02e398d2` | 功能未能确认。 | 待确认 | — |
| [0x2e39908](0x2e39908.c) | `FUN_ram_02e39908` | 功能未能确认；调用 FUN\_ram\_02e3f7a8、FUN\_ram\_02e3982e。 | 待确认 | — |
| [0x2e39994](0x2e39994.c) | `FUN_ram_02e39994` | 功能未能确认；调用 FUN\_ram\_02e398d2。 | 待确认 | — |
| [0x2e399d8](0x2e399d8.c) | `FUN_ram_02e399d8` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e399f0](0x2e399f0.c) | `FUN_ram_02e399f0` | 功能未能确认；调用 FUN\_ram\_02e39688、FUN\_ram\_02e389f0。 | 待确认 | — |
| [0x2e39a6e](0x2e39a6e.c) | `FUN_ram_02e39a6e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e39688。 | 待确认 | — |
| [0x2e39cb8](0x2e39cb8.c) | `FUN_ram_02e39cb8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e39e8c](0x2e39e8c.c) | `FUN_ram_02e39e8c` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02e38a4a。 | 待确认 | — |
| [0x2e39eba](0x2e39eba.c) | `FUN_ram_02e39eba` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02e3982e。 | 待确认 | — |
| [0x2e39f30](0x2e39f30.c) | `FUN_ram_02e39f30` | 功能未能确认；可见将 param\_1 写入 iVar1 偏移 0x120 处的操作。 | 待确认 | — |
| [0x2e3a306](0x2e3a306.c) | `FUN_ram_02e3a306` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x2f4 处的操作。 | 待确认 | — |
| [0x2e3a33e](0x2e3a33e.c) | `FUN_ram_02e3a33e` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e3a380](0x2e3a380.c) | `FUN_ram_02e3a380` | 功能未能确认。 | 待确认 | — |
| [0x2e3a396](0x2e3a396.c) | `FUN_ram_02e3a396` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x548 处的操作。 | 待确认 | — |
| [0x2e3a3e8](0x2e3a3e8.c) | `FUN_ram_02e3a3e8` | 功能未能确认；调用 FUN\_ram\_02e389f0、FUN\_ram\_02d14c64。 | 待确认 | — |
| [0x2e3a6ce](0x2e3a6ce.c) | `FUN_ram_02e3a6ce` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x2e3a722](0x2e3a722.c) | `FUN_ram_02e3a722` | 功能未能确认。 | 待确认 | — |
| [0x2e3a744](0x2e3a744.c) | `FUN_ram_02e3a744` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e3a796](0x2e3a796.c) | `FUN_ram_02e3a796` | 功能未能确认；调用 FUN\_ram\_02d277d6、FUN\_ram\_02e3a744。 | 待确认 | — |
| [0x2e3a854](0x2e3a854.c) | `FUN_ram_02e3a854` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2e3a8cc](0x2e3a8cc.c) | `FUN_ram_02e3a8cc` | 功能未能确认。 | 待确认 | — |
| [0x2e3a8e0](0x2e3a8e0.c) | `FUN_ram_02e3a8e0` | 将调用转交给 FUN\_ram\_02d10b6c。 | 已注释 | — |
| [0x2e3a8f4](0x2e3a8f4.c) | `FUN_ram_02e3a8f4` | 功能未能确认；可见返回表达式 iVar2 &lt;&lt; 1。 | 待确认 | — |
| [0x2e3a952](0x2e3a952.c) | `FUN_ram_02e3a952` | 功能未能确认；可见将 0 写入 iVar4 偏移 4 处的操作。 | 待确认 | — |
| [0x2e3ab60](0x2e3ab60.c) | `FUN_ram_02e3ab60` | 功能未能确认。 | 待确认 | — |
| [0x2e3abac](0x2e3abac.c) | `FUN_ram_02e3abac` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3ac98](0x2e3ac98.c) | `FUN_ram_02e3ac98` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e3ae18](0x2e3ae18.c) | `FUN_ram_02e3ae18` | 功能未能确认。 | 待确认 | — |
| [0x2e3ae26](0x2e3ae26.c) | `FUN_ram_02e3ae26` | 功能未能确认；调用 FUN\_ram\_02e6a23e、FUN\_ram\_02e6a0cc。 | 待确认 | — |
| [0x2e3aea8](0x2e3aea8.c) | `FUN_ram_02e3aea8` | 功能未能确认；调用 FUN\_ram\_02e6a23e。 | 待确认 | — |
| [0x2e3aee0](0x2e3aee0.c) | `FUN_ram_02e3aee0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3afc4](0x2e3afc4.c) | `FUN_ram_02e3afc4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3b234](0x2e3b234.c) | `FUN_ram_02e3b234` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3b4f4](0x2e3b4f4.c) | `FUN_ram_02e3b4f4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3b648](0x2e3b648.c) | `FUN_ram_02e3b648` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3b69e](0x2e3b69e.c) | `FUN_ram_02e3b69e` | 功能未能确认；调用 FUN\_ram\_02e3b4f4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3b6ce](0x2e3b6ce.c) | `FUN_ram_02e3b6ce` | 功能未能确认。 | 待确认 | — |
| [0x2e3b6de](0x2e3b6de.c) | `FUN_ram_02e3b6de` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3b724](0x2e3b724.c) | `FUN_ram_02e3b724` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e3b73c](0x2e3b73c.c) | `FUN_ram_02e3b73c` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e3b830](0x2e3b830.c) | `FUN_ram_02e3b830` | 将调用转交给 FUN\_ram\_02e3b73c，不传入参数。 | 已注释 | — |
| [0x2e3b83c](0x2e3b83c.c) | `FUN_ram_02e3b83c` | 功能未能确认。 | 待确认 | — |
| [0x2e3b84a](0x2e3b84a.c) | `FUN_ram_02e3b84a` | 功能未能确认。 | 待确认 | — |
| [0x2e3b86a](0x2e3b86a.c) | `FUN_ram_02e3b86a` | 功能未能确认。 | 待确认 | — |
| [0x2e3b878](0x2e3b878.c) | `FUN_ram_02e3b878` | 功能未能确认；可见将 0x21 写入 iVar2 偏移 0x924 处的操作。 | 待确认 | — |
| [0x2e3b97a](0x2e3b97a.c) | `FUN_ram_02e3b97a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3b9b2](0x2e3b9b2.c) | `FUN_ram_02e3b9b2` | 功能未能确认；可见将 0x100 写入 iVar4 偏移 0x950 处的操作。 | 待确认 | — |
| [0x2e3bad6](0x2e3bad6.c) | `FUN_ram_02e3bad6` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02d13f08。 | 待确认 | — |
| [0x2e3bd9a](0x2e3bd9a.c) | `FUN_ram_02e3bd9a` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3bad6。 | 待确认 | — |
| [0x2e3be26](0x2e3be26.c) | `FUN_ram_02e3be26` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3be62](0x2e3be62.c) | `FUN_ram_02e3be62` | 功能未能确认。 | 待确认 | — |
| [0x2e3be7a](0x2e3be7a.c) | `FUN_ram_02e3be7a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3beb4](0x2e3beb4.c) | `FUN_ram_02e3beb4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3bee8](0x2e3bee8.c) | `FUN_ram_02e3bee8` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3bf36](0x2e3bf36.c) | `FUN_ram_02e3bf36` | 将调用转交给 FUN\_ram\_02e3bee8，不传入参数。 | 已注释 | — |
| [0x2e3bf42](0x2e3bf42.c) | `FUN_ram_02e3bf42` | 功能未能确认。 | 待确认 | — |
| [0x2e3bf52](0x2e3bf52.c) | `FUN_ram_02e3bf52` | 功能未能确认；可见将 0 写入 iVar1 偏移 4 处的操作。 | 待确认 | — |
| [0x2e3bf94](0x2e3bf94.c) | `FUN_ram_02e3bf94` | 功能未能确认；可见将 8 写入 iVar2 偏移 0x904 处的操作。 | 待确认 | — |
| [0x2e3c060](0x2e3c060.c) | `FUN_ram_02e3c060` | 功能未能确认；可见将 0x80800021 写入 iVar2 偏移 0x70 处的操作。 | 待确认 | — |
| [0x2e3c0c0](0x2e3c0c0.c) | `FUN_ram_02e3c0c0` | 功能未能确认。 | 待确认 | — |
| [0x2e3c0d4](0x2e3c0d4.c) | `FUN_ram_02e3c0d4` | 功能未能确认。 | 待确认 | — |
| [0x2e3c0e8](0x2e3c0e8.c) | `FUN_ram_02e3c0e8` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e3c1c8](0x2e3c1c8.c) | `FUN_ram_02e3c1c8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3c200](0x2e3c200.c) | `FUN_ram_02e3c200` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3c26c](0x2e3c26c.c) | `FUN_ram_02e3c26c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3c2b6](0x2e3c2b6.c) | `FUN_ram_02e3c2b6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3c320](0x2e3c320.c) | `FUN_ram_02e3c320` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3c52a](0x2e3c52a.c) | `FUN_ram_02e3c52a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3c576](0x2e3c576.c) | `FUN_ram_02e3c576` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3c5a6](0x2e3c5a6.c) | `FUN_ram_02e3c5a6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3c6f0](0x2e3c6f0.c) | `FUN_ram_02e3c6f0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e3c8dc](0x2e3c8dc.c) | `FUN_ram_02e3c8dc` | 功能未能确认；检查条件 param\_2 &lt; 2。 | 待确认 | — |
| [0x2e3c916](0x2e3c916.c) | `FUN_ram_02e3c916` | 功能未能确认。 | 待确认 | — |
| [0x2e3c950](0x2e3c950.c) | `FUN_ram_02e3c950` | 功能未能确认；根据 puVar24\[3\] 分派处理分支。 | 待确认 | — |
| [0x2e3e164](0x2e3e164.c) | `FUN_ram_02e3e164` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3e252](0x2e3e252.c) | `FUN_ram_02e3e252` | 功能未能确认；调用 FUN\_ram\_02e3c950。 | 待确认 | — |
| [0x2e3e28c](0x2e3e28c.c) | `FUN_ram_02e3e28c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3e2d8](0x2e3e2d8.c) | `FUN_ram_02e3e2d8` | 功能未能确认；可见将 1 写入 iVar19 偏移 0x12 处的操作。 | 待确认 | — |
| [0x2e3ea7a](0x2e3ea7a.c) | `FUN_ram_02e3ea7a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3eaac](0x2e3eaac.c) | `FUN_ram_02e3eaac` | 功能未能确认；根据 iVar3 分派处理分支。 | 待确认 | — |
| [0x2e3eb9c](0x2e3eb9c.c) | `FUN_ram_02e3eb9c` | 功能未能确认；根据 iVar3 分派处理分支。 | 待确认 | — |
| [0x2e3ec8c](0x2e3ec8c.c) | `FUN_ram_02e3ec8c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e3f010](0x2e3f010.c) | `FUN_ram_02e3f010` | 功能未能确认；可见将 0x80800021 写入 iVar10 偏移 0x70 处的操作。 | 待确认 | — |
| [0x2e3f52c](0x2e3f52c.c) | `FUN_ram_02e3f52c` | 功能未能确认。 | 待确认 | — |
| [0x2e3f54c](0x2e3f54c.c) | `FUN_ram_02e3f54c` | 功能未能确认；可见将 param\_3 写入 iVar2 偏移 2 处的操作。 | 待确认 | — |
| [0x2e3f5ca](0x2e3f5ca.c) | `FUN_ram_02e3f5ca` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3f7a8](0x2e3f7a8.c) | `FUN_ram_02e3f7a8` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e3f846](0x2e3f846.c) | `FUN_ram_02e3f846` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3f884](0x2e3f884.c) | `FUN_ram_02e3f884` | 功能未能确认；调用 FUN\_ram\_02d1adb8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e3f8be](0x2e3f8be.c) | `FUN_ram_02e3f8be` | 功能未能确认。 | 待确认 | — |
| [0x2e3f8d2](0x2e3f8d2.c) | `FUN_ram_02e3f8d2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e3f8ee](0x2e3f8ee.c) | `FUN_ram_02e3f8ee` | 功能未能确认。 | 待确认 | — |
| [0x2e3fa4c](0x2e3fa4c.c) | `FUN_ram_02e3fa4c` | 功能未能确认。 | 待确认 | — |
| [0x2e3fa72](0x2e3fa72.c) | `FUN_ram_02e3fa72` | 功能未能确认。 | 待确认 | — |
| [0x2e3fa98](0x2e3fa98.c) | `FUN_ram_02e3fa98` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e3fb44](0x2e3fb44.c) | `FUN_ram_02e3fb44` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x2e3fbe8](0x2e3fbe8.c) | `FUN_ram_02e3fbe8` | 功能未能确认；调用 FUN\_ram\_02d740e0。 | 待确认 | — |
| [0x2e3fbf6](0x2e3fbf6.c) | `FUN_ram_02e3fbf6` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e3fc20](0x2e3fc20.c) | `FUN_ram_02e3fc20` | 功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e3fc44](0x2e3fc44.c) | `FUN_ram_02e3fc44` | 功能未能确认。 | 待确认 | — |
| [0x2e3fca6](0x2e3fca6.c) | `FUN_ram_02e3fca6` | 功能未能确认；检查 puVar17\[4\] 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | — |
| [0x2e3ffae](0x2e3ffae.c) | `FUN_ram_02e3ffae` | 功能未能确认；检查条件 param\_1 == 3。 | 待确认 | — |
| [0x2e40014](0x2e40014.c) | `FUN_ram_02e40014` | 功能未能确认。 | 待确认 | — |
| [0x2e40052](0x2e40052.c) | `FUN_ram_02e40052` | 功能未能确认。 | 待确认 | — |
| [0x2e4006c](0x2e4006c.c) | `FUN_ram_02e4006c` | 功能未能确认；根据 cVar6 分派处理分支。 | 待确认 | — |
| [0x2e406c8](0x2e406c8.c) | `FUN_ram_02e406c8` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e40780](0x2e40780.c) | `FUN_ram_02e40780` | 功能未能确认；根据 \*(undefined4 \*)(unaff\_gp + 0xec8) 分派处理分支。 | 待确认 | — |
| [0x2e408a0](0x2e408a0.c) | `FUN_ram_02e408a0` | 功能未能确认。 | 待确认 | — |
| [0x2e408c2](0x2e408c2.c) | `FUN_ram_02e408c2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e40930](0x2e40930.c) | `FUN_ram_02e40930` | 功能未能确认。 | 待确认 | — |
| [0x2e40980](0x2e40980.c) | `FUN_ram_02e40980` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e409b2](0x2e409b2.c) | `FUN_ram_02e409b2` | 功能未能确认。 | 待确认 | — |
| [0x2e409cc](0x2e409cc.c) | `FUN_ram_02e409cc` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e409f8](0x2e409f8.c) | `FUN_ram_02e409f8` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e40a0e](0x2e40a0e.c) | `FUN_ram_02e40a0e` | 功能未能确认。 | 待确认 | — |
| [0x2e40a3a](0x2e40a3a.c) | `FUN_ram_02e40a3a` | 功能未能确认。 | 待确认 | — |
| [0x2e40a56](0x2e40a56.c) | `FUN_ram_02e40a56` | 功能未能确认。 | 待确认 | — |
| [0x2e40a9a](0x2e40a9a.c) | `FUN_ram_02e40a9a` | 功能未能确认。 | 待确认 | — |
| [0x2e40ac2](0x2e40ac2.c) | `FUN_ram_02e40ac2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e40afa](0x2e40afa.c) | `FUN_ram_02e40afa` | 功能未能确认。 | 待确认 | — |
| [0x2e40b06](0x2e40b06.c) | `FUN_ram_02e40b06` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2e40b86](0x2e40b86.c) | `FUN_ram_02e40b86` | 功能未能确认；调用 FUN\_ram\_02e4006c、FUN\_ram\_02e3fca6。 | 待确认 | — |
| [0x2e40ba2](0x2e40ba2.c) | `FUN_ram_02e40ba2` | 功能未能确认。 | 待确认 | — |
| [0x2e40bd8](0x2e40bd8.c) | `FUN_ram_02e40bd8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e40c7a](0x2e40c7a.c) | `FUN_ram_02e40c7a` | 功能未能确认。 | 待确认 | — |
| [0x2e40c8e](0x2e40c8e.c) | `FUN_ram_02e40c8e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e40cc0](0x2e40cc0.c) | `FUN_ram_02e40cc0` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e40d40](0x2e40d40.c) | `FUN_ram_02e40d40` | 功能未能确认；可见将 2 写入 iVar8 偏移 8 处的操作。 | 待确认 | — |
| [0x2e40f1a](0x2e40f1a.c) | `FUN_ram_02e40f1a` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e41096](0x2e41096.c) | `FUN_ram_02e41096` | 功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e41300](0x2e41300.c) | `FUN_ram_02e41300` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e4133c](0x2e4133c.c) | `FUN_ram_02e4133c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e41502](0x2e41502.c) | `FUN_ram_02e41502` | 功能未能确认。 | 待确认 | — |
| [0x2e415b0](0x2e415b0.c) | `FUN_ram_02e415b0` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3bad6。 | 待确认 | — |
| [0x2e4163a](0x2e4163a.c) | `FUN_ram_02e4163a` | 功能未能确认；可见将 0xc 写入 iVar3 偏移 0x2dd 处的操作。 | 待确认 | — |
| [0x2e4170e](0x2e4170e.c) | `FUN_ram_02e4170e` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02d13f08。 | 待确认 | — |
| [0x2e4220c](0x2e4220c.c) | `FUN_ram_02e4220c` | 功能未能确认；可见将 0x200 写入 iVar3 偏移 0x2f8 处的操作。 | 待确认 | — |
| [0x2e422dc](0x2e422dc.c) | `FUN_ram_02e422dc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e423da](0x2e423da.c) | `FUN_ram_02e423da` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e424b6](0x2e424b6.c) | `FUN_ram_02e424b6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e426de](0x2e426de.c) | `FUN_ram_02e426de` | 功能未能确认；可见将 0 写入 param\_2 偏移 3 处的操作。 | 待确认 | — |
| [0x2e42772](0x2e42772.c) | `FUN_ram_02e42772` | 功能未能确认；检查条件 param\_1 == 10。 | 待确认 | — |
| [0x2e4285e](0x2e4285e.c) | `FUN_ram_02e4285e` | 功能未能确认；检查条件 \*param\_1 == 0x474d49fe。 | 待确认 | — |
| [0x2e42934](0x2e42934.c) | `FUN_ram_02e42934` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠（0x02e51fa2） .text NDS32，入口 lbi333 a1,\[a0 + 0x0\]。从分支源核对重叠指令 |
| [0x2e42b5c](0x2e42b5c.c) | `FUN_ram_02e42b5c` | 功能未能确认；调用 FUN\_ram\_02ddbd6c、FUN\_ram\_02e424b6。 | 待确认 | — |
| [0x2e42b7c](0x2e42b7c.c) | `FUN_ram_02e42b7c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e42b84](0x2e42b84.c) | `FUN_ram_02e42b84` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e42b8c](0x2e42b8c.c) | `FUN_ram_02e42b8c` | 功能未能确认；检查条件 param\_1 == 5。 | 待确认 | — |
| [0x2e42c22](0x2e42c22.c) | `FUN_ram_02e42c22` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e42c46](0x2e42c46.c) | `FUN_ram_02e42c46` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e42c64](0x2e42c64.c) | `FUN_ram_02e42c64` | 功能未能确认；调用 FUN\_ram\_02e3c200。 | 待确认 | — |
| [0x2e42c86](0x2e42c86.c) | `FUN_ram_02e42c86` | 功能未能确认；检查条件 param\_1 != 4。 | 待确认 | — |
| [0x2e42d30](0x2e42d30.c) | `FUN_ram_02e42d30` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e42d88](0x2e42d88.c) | `FUN_ram_02e42d88` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e42da8](0x2e42da8.c) | `FUN_ram_02e42da8` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2e42f1e](0x2e42f1e.c) | `FUN_ram_02e42f1e` | 功能未能确认。 | 待确认 | — |
| [0x2e42f34](0x2e42f34.c) | `FUN_ram_02e42f34` | 功能未能确认；检查 param\_1 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e42fea](0x2e42fea.c) | `FUN_ram_02e42fea` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2e43080](0x2e43080.c) | `FUN_ram_02e43080` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e430b4](0x2e430b4.c) | `FUN_ram_02e430b4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e430f8](0x2e430f8.c) | `FUN_ram_02e430f8` | 功能未能确认；检查 param\_1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e431e2](0x2e431e2.c) | `FUN_ram_02e431e2` | 功能未能确认；调用 FUN\_ram\_02e3674c。 | 待确认 | — |
| [0x2e4321a](0x2e4321a.c) | `FUN_ram_02e4321a` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e432e2](0x2e432e2.c) | `FUN_ram_02e432e2` | 功能未能确认；检查条件 param\_2 == 7。 | 待确认 | — |
| [0x2e433b6](0x2e433b6.c) | `FUN_ram_02e433b6` | 功能未能确认；检查条件 param\_6 == 7。 | 待确认 | — |
| [0x2e43562](0x2e43562.c) | `FUN_ram_02e43562` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e43632](0x2e43632.c) | `FUN_ram_02e43632` | 功能未能确认；调用 FUN\_ram\_02e36480。 | 待确认 | — |
| [0x2e43672](0x2e43672.c) | `FUN_ram_02e43672` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e436b8](0x2e436b8.c) | `FUN_ram_02e436b8` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e436fc](0x2e436fc.c) | `FUN_ram_02e436fc` | 功能未能确认；检查条件 param\_1 == 0x19。 | 待确认 | — |
| [0x2e437a6](0x2e437a6.c) | `FUN_ram_02e437a6` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3b84a。 | 待确认 | — |
| [0x2e43820](0x2e43820.c) | `FUN_ram_02e43820` | 功能未能确认；调用 FUN\_ram\_02e36480。 | 待确认 | — |
| [0x2e43854](0x2e43854.c) | `FUN_ram_02e43854` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e438f0](0x2e438f0.c) | `FUN_ram_02e438f0` | 功能未能确认；调用 FUN\_ram\_02e380ca、FUN\_ram\_02d14ce8。 | 待确认 | — |
| [0x2e439bc](0x2e439bc.c) | `FUN_ram_02e439bc` | 功能未能确认；调用 FUN\_ram\_02d13e50、FUN\_ram\_02d13d84。 | 待确认 | — |
| [0x2e43ab4](0x2e43ab4.c) | `FUN_ram_02e43ab4` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e43b2a](0x2e43b2a.c) | `FUN_ram_02e43b2a` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e43ba0](0x2e43ba0.c) | `FUN_ram_02e43ba0` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x2e43bf8](0x2e43bf8.c) | `FUN_ram_02e43bf8` | 功能未能确认；检查条件 param\_2 &lt; 3。 | 待确认 | — |
| [0x2e43c62](0x2e43c62.c) | `FUN_ram_02e43c62` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e43cc8](0x2e43cc8.c) | `FUN_ram_02e43cc8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e43d2e](0x2e43d2e.c) | `FUN_ram_02e43d2e` | 功能未能确认；调用 FUN\_ram\_02d2a988、FUN\_ram\_02d2b83c。 | 待确认 | — |
| [0x2e43d70](0x2e43d70.c) | `FUN_ram_02e43d70` | 功能未能确认；调用 FUN\_ram\_02d2a988、FUN\_ram\_02d2b84c。 | 待确认 | — |
| [0x2e43db2](0x2e43db2.c) | `FUN_ram_02e43db2` | 功能未能确认；调用 FUN\_ram\_02d2a988、FUN\_ram\_02d2b86c。 | 待确认 | — |
| [0x2e43df4](0x2e43df4.c) | `FUN_ram_02e43df4` | 功能未能确认；调用 FUN\_ram\_02d2a988、FUN\_ram\_02d2b85c。 | 待确认 | — |
| [0x2e43e36](0x2e43e36.c) | `FUN_ram_02e43e36` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 待确认 | — |
| [0x2e43e8a](0x2e43e8a.c) | `FUN_ram_02e43e8a` | 功能未能确认；检查 param\_2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e43f08](0x2e43f08.c) | `FUN_ram_02e43f08` | 功能未能确认；根据 local\_24 分派处理分支。 | 待确认 | — |
| [0x2e43f78](0x2e43f78.c) | `FUN_ram_02e43f78` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e43fa4](0x2e43fa4.c) | `FUN_ram_02e43fa4` | 功能未能确认；检查条件 param\_1 != 1。 | 待确认 | — |
| [0x2e44042](0x2e44042.c) | `FUN_ram_02e44042` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e44084](0x2e44084.c) | `FUN_ram_02e44084` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e440e6](0x2e440e6.c) | `FUN_ram_02e440e6` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e44220](0x2e44220.c) | `FUN_ram_02e44220` | 功能未能确认；调用 FUN\_ram\_02e36480。 | 待确认 | — |
| [0x2e44260](0x2e44260.c) | `FUN_ram_02e44260` | 功能未能确认；调用 FUN\_ram\_02e36480、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e442c2](0x2e442c2.c) | `FUN_ram_02e442c2` | 功能未能确认；调用 FUN\_ram\_02e36480、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4432e](0x2e4432e.c) | `FUN_ram_02e4432e` | 将调用转交给 FUN\_ram\_02e44042。 | 已注释 | — |
| [0x2e4433c](0x2e4433c.c) | `FUN_ram_02e4433c` | 功能未能确认；调用 FUN\_ram\_02e3c26c。 | 待确认 | — |
| [0x2e44356](0x2e44356.c) | `FUN_ram_02e44356` | 功能未能确认；调用 FUN\_ram\_02e38298、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4438a](0x2e4438a.c) | `FUN_ram_02e4438a` | 功能未能确认；调用 FUN\_ram\_02e36658、FUN\_ram\_02e35b62。 | 待确认 | — |
| [0x2e443e2](0x2e443e2.c) | `FUN_ram_02e443e2` | 功能未能确认；调用 FUN\_ram\_02e358ae。 | 待确认 | — |
| [0x2e443f0](0x2e443f0.c) | `FUN_ram_02e443f0` | 功能未能确认；调用 FUN\_ram\_02e3754e。 | 待确认 | — |
| [0x2e443fe](0x2e443fe.c) | `FUN_ram_02e443fe` | 功能未能确认；调用 FUN\_ram\_02e3755e。 | 待确认 | — |
| [0x2e4440c](0x2e4440c.c) | `FUN_ram_02e4440c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e4442c](0x2e4442c.c) | `FUN_ram_02e4442c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e4444a](0x2e4444a.c) | `FUN_ram_02e4444a` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e445ca](0x2e445ca.c) | `FUN_ram_02e445ca` | 功能未能确认；调用 FUN\_ram\_02e3c8dc。 | 待确认 | — |
| [0x2e445dc](0x2e445dc.c) | `FUN_ram_02e445dc` | 功能未能确认；根据 local\_24 分派处理分支。 | 待确认 | — |
| [0x2e446b4](0x2e446b4.c) | `FUN_ram_02e446b4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e44834](0x2e44834.c) | `FUN_ram_02e44834` | 功能未能确认；可见返回表达式 iVar2 != 0。 | 待确认 | — |
| [0x2e44926](0x2e44926.c) | `FUN_ram_02e44926` | 功能未能确认；可见返回表达式 iVar3 != 0。 | 待确认 | — |
| [0x2e44b32](0x2e44b32.c) | `FUN_ram_02e44b32` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e44be8](0x2e44be8.c) | `FUN_ram_02e44be8` | 功能未能确认；调用 FUN\_ram\_02e36660、FUN\_ram\_02e3b86a。 | 待确认 | — |
| [0x2e44cb2](0x2e44cb2.c) | `FUN_ram_02e44cb2` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e44d22](0x2e44d22.c) | `FUN_ram_02e44d22` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e44d6a](0x2e44d6a.c) | `FUN_ram_02e44d6a` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e44dd0](0x2e44dd0.c) | `FUN_ram_02e44dd0` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e44e18](0x2e44e18.c) | `FUN_ram_02e44e18` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e3c5a6。 | 待确认 | — |
| [0x2e44e4e](0x2e44e4e.c) | `FUN_ram_02e44e4e` | 功能未能确认；调用 FUN\_ram\_02e3fb44。 | 待确认 | — |
| [0x2e44e6c](0x2e44e6c.c) | `FUN_ram_02e44e6c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e44e9e](0x2e44e9e.c) | `FUN_ram_02e44e9e` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e44ed4](0x2e44ed4.c) | `FUN_ram_02e44ed4` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e44f28](0x2e44f28.c) | `FUN_ram_02e44f28` | 直接返回常量 0。 | 已注释 | — |
| [0x2e44f32](0x2e44f32.c) | `FUN_ram_02e44f32` | 直接返回常量 0。 | 已注释 | — |
| [0x2e44f3c](0x2e44f3c.c) | `FUN_ram_02e44f3c` | 功能未能确认；调用 FUN\_ram\_02e364d4。 | 待确认 | — |
| [0x2e44f4a](0x2e44f4a.c) | `FUN_ram_02e44f4a` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e44f8c](0x2e44f8c.c) | `FUN_ram_02e44f8c` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e44fc8](0x2e44fc8.c) | `FUN_ram_02e44fc8` | 功能未能确认；调用 FUN\_ram\_02e36608。 | 待确认 | — |
| [0x2e44fd6](0x2e44fd6.c) | `FUN_ram_02e44fd6` | 功能未能确认；调用 FUN\_ram\_02e36638。 | 待确认 | — |
| [0x2e44fe4](0x2e44fe4.c) | `FUN_ram_02e44fe4` | 功能未能确认；可见返回表达式 iVar1 != 0。 | 待确认 | — |
| [0x2e45004](0x2e45004.c) | `FUN_ram_02e45004` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e45098](0x2e45098.c) | `FUN_ram_02e45098` | 将调用转交给 FUN\_ram\_02e3f8be，不传入参数。 | 已注释 | — |
| [0x2e450a4](0x2e450a4.c) | `FUN_ram_02e450a4` | 功能未能确认；调用 FUN\_ram\_02e3fa4c、FUN\_ram\_02e3f8ee。 | 待确认 | — |
| [0x2e450c6](0x2e450c6.c) | `FUN_ram_02e450c6` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e45148](0x2e45148.c) | `FUN_ram_02e45148` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e451a6](0x2e451a6.c) | `FUN_ram_02e451a6` | 功能未能确认；通过 iVar1 + 0x108 处的函数指针间接调用。 | 待确认 | — |
| [0x2e451f0](0x2e451f0.c) | `FUN_ram_02e451f0` | 功能未能确认；调用 FUN\_ram\_02e4170e。 | 待确认 | — |
| [0x2e45226](0x2e45226.c) | `FUN_ram_02e45226` | 功能未能确认；调用 FUN\_ram\_02e39994。 | 待确认 | — |
| [0x2e45234](0x2e45234.c) | `FUN_ram_02e45234` | 功能未能确认；通过 iVar1 + 0x18c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e45254](0x2e45254.c) | `FUN_ram_02e45254` | 功能未能确认；调用 FUN\_ram\_02d14ce8、FUN\_ram\_02d13f08。 | 待确认 | — |
| [0x2e452aa](0x2e452aa.c) | `FUN_ram_02e452aa` | 功能未能确认；调用 FUN\_ram\_02d14ce8、FUN\_ram\_02d13f08。 | 待确认 | — |
| [0x2e4530a](0x2e4530a.c) | `FUN_ram_02e4530a` | 功能未能确认；调用 FUN\_ram\_02e3618c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e45360](0x2e45360.c) | `FUN_ram_02e45360` | 功能未能确认；根据 \*param\_1 分派处理分支。 | 待确认 | — |
| [0x2e4621c](0x2e4621c.c) | `FUN_ram_02e4621c` | 功能未能确认；调用 FUN\_ram\_02e3618c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e462d8](0x2e462d8.c) | `FUN_ram_02e462d8` | 功能未能确认；调用 FUN\_ram\_02e361de、FUN\_ram\_02e364b6。 | 待确认 | — |
| [0x2e46368](0x2e46368.c) | `FUN_ram_02e46368` | 功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4645c](0x2e4645c.c) | `FUN_ram_02e4645c` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d1a1b6。 | 待确认 | — |
| [0x2e464a0](0x2e464a0.c) | `FUN_ram_02e464a0` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e464cc](0x2e464cc.c) | `FUN_ram_02e464cc` | 功能未能确认；调用 FUN\_ram\_02d24f2e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e46614](0x2e46614.c) | `FUN_ram_02e46614` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e4665a](0x2e4665a.c) | `FUN_ram_02e4665a` | 功能未能确认；调用 FUN\_ram\_02e3bf42。 | 待确认 | — |
| [0x2e466ee](0x2e466ee.c) | `FUN_ram_02e466ee` | 功能未能确认；检查条件 param\_3 == 0xff。 | 待确认 | — |
| [0x2e4671e](0x2e4671e.c) | `FUN_ram_02e4671e` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e46894](0x2e46894.c) | `FUN_ram_02e46894` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e468b8](0x2e468b8.c) | `FUN_ram_02e468b8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e468d4](0x2e468d4.c) | `FUN_ram_02e468d4` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e46938](0x2e46938.c) | `FUN_ram_02e46938` | 功能未能确认；检查 \_DAT\_ram\_9c00044c 与掩码 0x2000 按位与的结果是否为零。 | 待确认 | — |
| [0x2e46986](0x2e46986.c) | `FUN_ram_02e46986` | 功能未能确认；调用 FUN\_ram\_02d290f6、FUN\_ram\_02d28cf4。 | 待确认 | — |
| [0x2e469a8](0x2e469a8.c) | `FUN_ram_02e469a8` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e46a46](0x2e46a46.c) | `FUN_ram_02e46a46` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x2e46a6e](0x2e46a6e.c) | `FUN_ram_02e46a6e` | 功能未能确认；检查条件 \*param\_1 == 0。 | 待确认 | — |
| [0x2e46ab6](0x2e46ab6.c) | `FUN_ram_02e46ab6` | 功能未能确认；调用 FUN\_ram\_02e6a0c0、FUN\_ram\_02e6a06c。 | 待确认 | — |
| [0x2e46afc](0x2e46afc.c) | `FUN_ram_02e46afc` | 功能未能确认。 | 待确认 | — |
| [0x2e46b16](0x2e46b16.c) | `FUN_ram_02e46b16` | 功能未能确认。 | 待确认 | — |
| [0x2e46b34](0x2e46b34.c) | `FUN_ram_02e46b34` | 功能未能确认。 | 待确认 | — |
| [0x2e46b44](0x2e46b44.c) | `FUN_ram_02e46b44` | 功能未能确认；检查条件 param\_1 &lt; 4。 | 待确认 | — |
| [0x2e46b64](0x2e46b64.c) | `FUN_ram_02e46b64` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e46b7c](0x2e46b7c.c) | `FUN_ram_02e46b7c` | 功能未能确认；调用 FUN\_ram\_02d19e3c。 | 待确认 | — |
| [0x2e46cd4](0x2e46cd4.c) | `FUN_ram_02e46cd4` | 功能未能确认；调用 FUN\_ram\_02ddc4a2。 | 待确认 | — |
| [0x2e46d9a](0x2e46d9a.c) | `FUN_ram_02e46d9a` | 功能未能确认；调用 FUN\_ram\_02d1bb4a、FUN\_ram\_02d1bb1a。 | 待确认 | — |
| [0x2e46db2](0x2e46db2.c) | `FUN_ram_02e46db2` | 功能未能确认；可见将 0 写入 piVar7 偏移 4 处的操作。 | 待确认 | — |
| [0x2e46f0e](0x2e46f0e.c) | `FUN_ram_02e46f0e` | 功能未能确认；调用 FUN\_ram\_02d19f98、FUN\_ram\_02d1a0f2。 | 待确认 | — |
| [0x2e46f54](0x2e46f54.c) | `FUN_ram_02e46f54` | 初始化音频回声消除数据转储任务，创建失败时输出错误提示。 | 已注释、重点复核 | — |
| [0x2e46f9a](0x2e46f9a.c) | `FUN_ram_02e46f9a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e46fa2](0x2e46fa2.c) | `FUN_ram_02e46fa2` | 功能未能确认；调用 FUN\_ram\_02e4f97e、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4702c](0x2e4702c.c) | `FUN_ram_02e4702c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e47248](0x2e47248.c) | `FUN_ram_02e47248` | 功能未能确认；调用 FUN\_ram\_02e5377c、FUN\_ram\_02e46f54。 | 待确认 | — |
| [0x2e472a8](0x2e472a8.c) | `FUN_ram_02e472a8` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e47a08](0x2e47a08.c) | `FUN_ram_02e47a08` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e47ac8](0x2e47ac8.c) | `FUN_ram_02e47ac8` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e47dc4](0x2e47dc4.c) | `FUN_ram_02e47dc4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e47e64](0x2e47e64.c) | `FUN_ram_02e47e64` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e47f20](0x2e47f20.c) | `FUN_ram_02e47f20` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e48020](0x2e48020.c) | `FUN_ram_02e48020` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e48158](0x2e48158.c) | `FUN_ram_02e48158` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4818a](0x2e4818a.c) | `FUN_ram_02e4818a` | 功能未能确认；调用 FUN\_ram\_02e5c528、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e481f8](0x2e481f8.c) | `FUN_ram_02e481f8` | 功能未能确认；调用 FUN\_ram\_02e5c528、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e482ac](0x2e482ac.c) | `FUN_ram_02e482ac` | 功能未能确认；调用 FUN\_ram\_02e5c528、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4831e](0x2e4831e.c) | `FUN_ram_02e4831e` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4832c](0x2e4832c.c) | `FUN_ram_02e4832c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e483a2](0x2e483a2.c) | `FUN_ram_02e483a2` | 功能未能确认；调用 FUN\_ram\_02e5c528、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e48456](0x2e48456.c) | `FUN_ram_02e48456` | 功能未能确认；调用 FUN\_ram\_02e5c608、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e48498](0x2e48498.c) | `FUN_ram_02e48498` | 功能未能确认；调用 FUN\_ram\_02e5c5e8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e484da](0x2e484da.c) | `FUN_ram_02e484da` | 功能未能确认；调用 FUN\_ram\_02e5c5c8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4851c](0x2e4851c.c) | `FUN_ram_02e4851c` | 功能未能确认；调用 FUN\_ram\_02e4e016。 | 待确认 | — |
| [0x2e48530](0x2e48530.c) | `FUN_ram_02e48530` | 功能未能确认；调用 FUN\_ram\_02e5c5c8、FUN\_ram\_02d19e58。 | 待确认 | — |
| [0x2e48576](0x2e48576.c) | `FUN_ram_02e48576` | 功能未能确认；调用 FUN\_ram\_02e5c5d8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e485b8](0x2e485b8.c) | `FUN_ram_02e485b8` | 功能未能确认；检查条件 param\_1 != 9。 | 待确认 | — |
| [0x2e48678](0x2e48678.c) | `FUN_ram_02e48678` | 功能未能确认。 | 待确认 | — |
| [0x2e4868c](0x2e4868c.c) | `FUN_ram_02e4868c` | 功能未能确认。 | 待确认 | — |
| [0x2e4869c](0x2e4869c.c) | `FUN_ram_02e4869c` | 直接返回常量 0x128。 | 已注释 | — |
| [0x2e486a8](0x2e486a8.c) | `FUN_ram_02e486a8` | 直接返回常量 0xa00。 | 已注释 | — |
| [0x2e486b4](0x2e486b4.c) | `FUN_ram_02e486b4` | 将调用转交给 FUN\_ram\_02e49c8e，不传入参数。 | 已注释 | — |
| [0x2e486c0](0x2e486c0.c) | `FUN_ram_02e486c0` | 功能未能确认；检查条件 param\_1\[6\] != 1。 | 待确认 | — |
| [0x2e487a4](0x2e487a4.c) | `FUN_ram_02e487a4` | 功能未能确认；调用 FUN\_ram\_02e5b8e4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e48a5c](0x2e48a5c.c) | `FUN_ram_02e48a5c` | 功能未能确认；检查条件 param\_1 == 8。 | 待确认 | — |
| [0x2e48ad0](0x2e48ad0.c) | `FUN_ram_02e48ad0` | 功能未能确认；调用 FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e48b00](0x2e48b00.c) | `FUN_ram_02e48b00` | 功能未能确认；可见将 0xf 写入 iVar2 偏移 0x10c5 处的操作。 | 待确认 | — |
| [0x2e48be0](0x2e48be0.c) | `FUN_ram_02e48be0` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e48cca](0x2e48cca.c) | `FUN_ram_02e48cca` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e48d34](0x2e48d34.c) | `FUN_ram_02e48d34` | 功能未能确认；检查条件 param\_1 &lt; 0x7ef5。 | 待确认 | — |
| [0x2e48e58](0x2e48e58.c) | `FUN_ram_02e48e58` | 功能未能确认；检查条件 param\_1 == 0x400。 | 待确认 | — |
| [0x2e4942c](0x2e4942c.c) | `FUN_ram_02e4942c` | 功能未能确认；调用 FUN\_ram\_02e48e58、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e49450](0x2e49450.c) | `FUN_ram_02e49450` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e49518](0x2e49518.c) | `FUN_ram_02e49518` | 功能未能确认；检查条件 param\_1 == 0x400。 | 待确认 | — |
| [0x2e49af0](0x2e49af0.c) | `FUN_ram_02e49af0` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e49bcc](0x2e49bcc.c) | `FUN_ram_02e49bcc` | 功能未能确认；根据 param\_1 &gt;&gt; 8 分派处理分支。 | 待确认 | — |
| [0x2e49c50](0x2e49c50.c) | `FUN_ram_02e49c50` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e49c8e](0x2e49c8e.c) | `FUN_ram_02e49c8e` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e49cc8](0x2e49cc8.c) | `FUN_ram_02e49cc8` | 功能未能确认；调用 FUN\_ram\_02e5d838、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e49e2e](0x2e49e2e.c) | `FUN_ram_02e49e2e` | 功能未能确认；检查条件 param\_1 != 0x1b0。 | 待确认 | — |
| [0x2e49eb0](0x2e49eb0.c) | `FUN_ram_02e49eb0` | 功能未能确认；调用 FUN\_ram\_02e5e2d4、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e49ed0](0x2e49ed0.c) | `FUN_ram_02e49ed0` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e4a030](0x2e4a030.c) | `FUN_ram_02e4a030` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4a1a4](0x2e4a1a4.c) | `FUN_ram_02e4a1a4` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2e4a41c](0x2e4a41c.c) | `FUN_ram_02e4a41c` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2e4a50e](0x2e4a50e.c) | `FUN_ram_02e4a50e` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4a64a](0x2e4a64a.c) | `FUN_ram_02e4a64a` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4a75a](0x2e4a75a.c) | `FUN_ram_02e4a75a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e48ad0。 | 待确认 | — |
| [0x2e4a7cc](0x2e4a7cc.c) | `FUN_ram_02e4a7cc` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e4a93c](0x2e4a93c.c) | `FUN_ram_02e4a93c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4a9ce](0x2e4a9ce.c) | `FUN_ram_02e4a9ce` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4aa32](0x2e4aa32.c) | `FUN_ram_02e4aa32` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4aa98](0x2e4aa98.c) | `FUN_ram_02e4aa98` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4aaf4](0x2e4aaf4.c) | `FUN_ram_02e4aaf4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e4ab32](0x2e4ab32.c) | `FUN_ram_02e4ab32` | 功能未能确认；调用 FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4ab74](0x2e4ab74.c) | `FUN_ram_02e4ab74` | 功能未能确认；根据 uVar1 分派处理分支。 | 待确认 | — |
| [0x2e4abbc](0x2e4abbc.c) | `FUN_ram_02e4abbc` | 功能未能确认；检查 param\_1 与掩码 0xfffffffd 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4ac06](0x2e4ac06.c) | `FUN_ram_02e4ac06` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4ac1e](0x2e4ac1e.c) | `FUN_ram_02e4ac1e` | 功能未能确认。 | 待确认 | — |
| [0x2e4ac32](0x2e4ac32.c) | `FUN_ram_02e4ac32` | 功能未能确认；调用 FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4ac74](0x2e4ac74.c) | `FUN_ram_02e4ac74` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5ce9c。 | 待确认 | — |
| [0x2e4acca](0x2e4acca.c) | `FUN_ram_02e4acca` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5ce9c。 | 待确认 | — |
| [0x2e4ad20](0x2e4ad20.c) | `FUN_ram_02e4ad20` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4ade2](0x2e4ade2.c) | `FUN_ram_02e4ade2` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4ae7c](0x2e4ae7c.c) | `FUN_ram_02e4ae7c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e4aeec](0x2e4aeec.c) | `FUN_ram_02e4aeec` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e4b02c](0x2e4b02c.c) | `FUN_ram_02e4b02c` | 功能未能确认；调用 FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4b06e](0x2e4b06e.c) | `FUN_ram_02e4b06e` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4b078](0x2e4b078.c) | `FUN_ram_02e4b078` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4b082](0x2e4b082.c) | `FUN_ram_02e4b082` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4b08c](0x2e4b08c.c) | `FUN_ram_02e4b08c` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4b096](0x2e4b096.c) | `FUN_ram_02e4b096` | 功能未能确认；调用 FUN\_ram\_02e618e8、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4b0d2](0x2e4b0d2.c) | `FUN_ram_02e4b0d2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5f5ee。 | 待确认 | — |
| [0x2e4b0fc](0x2e4b0fc.c) | `FUN_ram_02e4b0fc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4b12a](0x2e4b12a.c) | `FUN_ram_02e4b12a` | 功能未能确认；检查条件 param\_1 == 0x4000。 | 待确认 | — |
| [0x2e4b1d8](0x2e4b1d8.c) | `FUN_ram_02e4b1d8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4b240](0x2e4b240.c) | `FUN_ram_02e4b240` | 功能未能确认；检查条件 param\_1 == 0x400。 | 待确认 | — |
| [0x2e4b2f2](0x2e4b2f2.c) | `FUN_ram_02e4b2f2` | 功能未能确认；检查条件 param\_1 == 0x200。 | 待确认 | — |
| [0x2e4b39e](0x2e4b39e.c) | `FUN_ram_02e4b39e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4b40c](0x2e4b40c.c) | `FUN_ram_02e4b40c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4b480](0x2e4b480.c) | `FUN_ram_02e4b480` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4b4d0](0x2e4b4d0.c) | `FUN_ram_02e4b4d0` | 功能未能确认；检查条件 param\_1 == 8。 | 待确认 | — |
| [0x2e4b638](0x2e4b638.c) | `FUN_ram_02e4b638` | 功能未能确认；检查 uVar3 与掩码 0x1f 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4b706](0x2e4b706.c) | `FUN_ram_02e4b706` | 功能未能确认；调用 FUN\_ram\_02d123a0、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e4b7b0](0x2e4b7b0.c) | `FUN_ram_02e4b7b0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e4b80e](0x2e4b80e.c) | `FUN_ram_02e4b80e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e4b846](0x2e4b846.c) | `FUN_ram_02e4b846` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10ba6。 | 待确认 | — |

<a id="range-7000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2e4b87a](0x2e4b87a.c) | `FUN_ram_02e4b87a` | 功能未能确认；可见返回表达式 uVar2 &amp; 0xffff。 | 待确认 | — |
| [0x2e4b8c6](0x2e4b8c6.c) | `FUN_ram_02e4b8c6` | 功能未能确认；可见返回表达式 uVar1 &amp; 0xffff。 | 待确认 | — |
| [0x2e4b8ea](0x2e4b8ea.c) | `FUN_ram_02e4b8ea` | 功能未能确认；检查条件 param\_1 == 0xffff。 | 待确认 | — |
| [0x2e4ba1c](0x2e4ba1c.c) | `FUN_ram_02e4ba1c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e48a5c。 | 待确认 | — |
| [0x2e4baca](0x2e4baca.c) | `FUN_ram_02e4baca` | 功能未能确认；检查条件 param\_1 == 0xffff。 | 待确认 | — |
| [0x2e4bbb8](0x2e4bbb8.c) | `FUN_ram_02e4bbb8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e48a5c。 | 待确认 | — |
| [0x2e4bc44](0x2e4bc44.c) | `FUN_ram_02e4bc44` | 功能未能确认；检查条件 param\_1 == 0xffff。 | 待确认 | — |
| [0x2e4bec6](0x2e4bec6.c) | `FUN_ram_02e4bec6` | 功能未能确认；检查 uVar3 与掩码 0x7fff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4bfc6](0x2e4bfc6.c) | `FUN_ram_02e4bfc6` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4c05c](0x2e4c05c.c) | `FUN_ram_02e4c05c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e3f0。 | 待确认 | — |
| [0x2e4c1ea](0x2e4c1ea.c) | `FUN_ram_02e4c1ea` | 功能未能确认；检查 param\_4 与掩码 0xffff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4c392](0x2e4c392.c) | `FUN_ram_02e4c392` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e4c444](0x2e4c444.c) | `FUN_ram_02e4c444` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e2f4。 | 待确认 | — |
| [0x2e4c47c](0x2e4c47c.c) | `FUN_ram_02e4c47c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4c4c2](0x2e4c4c2.c) | `FUN_ram_02e4c4c2` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2e4c578](0x2e4c578.c) | `FUN_ram_02e4c578` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2e4c5f8](0x2e4c5f8.c) | `FUN_ram_02e4c5f8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4c62e](0x2e4c62e.c) | `FUN_ram_02e4c62e` | 功能未能确认。 | 待确认 | — |
| [0x2e4c648](0x2e4c648.c) | `FUN_ram_02e4c648` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4c70a](0x2e4c70a.c) | `FUN_ram_02e4c70a` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4c7b2](0x2e4c7b2.c) | `FUN_ram_02e4c7b2` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 待确认 | — |
| [0x2e4c83c](0x2e4c83c.c) | `FUN_ram_02e4c83c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4c924](0x2e4c924.c) | `FUN_ram_02e4c924` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x2e4c9de](0x2e4c9de.c) | `FUN_ram_02e4c9de` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4ca08](0x2e4ca08.c) | `FUN_ram_02e4ca08` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 待确认 | — |
| [0x2e4cad2](0x2e4cad2.c) | `FUN_ram_02e4cad2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4cbba](0x2e4cbba.c) | `FUN_ram_02e4cbba` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e3f0。 | 待确认 | — |
| [0x2e4cc62](0x2e4cc62.c) | `FUN_ram_02e4cc62` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e3f0。 | 待确认 | — |
| [0x2e4cd5e](0x2e4cd5e.c) | `FUN_ram_02e4cd5e` | 功能未能确认；检查条件 param\_1 &lt; 0xb。 | 待确认 | — |
| [0x2e4cdfe](0x2e4cdfe.c) | `FUN_ram_02e4cdfe` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e3f0。 | 待确认 | — |
| [0x2e4cef2](0x2e4cef2.c) | `FUN_ram_02e4cef2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4d092](0x2e4d092.c) | `FUN_ram_02e4d092` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4d110](0x2e4d110.c) | `FUN_ram_02e4d110` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e4d324](0x2e4d324.c) | `FUN_ram_02e4d324` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4d3a2](0x2e4d3a2.c) | `FUN_ram_02e4d3a2` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4dc44](0x2e4dc44.c) | `FUN_ram_02e4dc44` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e4dda8](0x2e4dda8.c) | `FUN_ram_02e4dda8` | 功能未能确认；调用 FUN\_ram\_02e5cf3a。 | 待确认 | — |
| [0x2e4ddca](0x2e4ddca.c) | `FUN_ram_02e4ddca` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4de98](0x2e4de98.c) | `FUN_ram_02e4de98` | 功能未能确认；调用 FUN\_ram\_02e4aaf4、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4df14](0x2e4df14.c) | `FUN_ram_02e4df14` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4df1e](0x2e4df1e.c) | `FUN_ram_02e4df1e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4df92](0x2e4df92.c) | `FUN_ram_02e4df92` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5d240。 | 待确认 | — |
| [0x2e4dfc0](0x2e4dfc0.c) | `FUN_ram_02e4dfc0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5d838。 | 待确认 | — |
| [0x2e4dfe8](0x2e4dfe8.c) | `FUN_ram_02e4dfe8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4e016](0x2e4e016.c) | `FUN_ram_02e4e016` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4e064](0x2e4e064.c) | `FUN_ram_02e4e064` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2e4e176](0x2e4e176.c) | `FUN_ram_02e4e176` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e1c2](0x2e4e1c2.c) | `FUN_ram_02e4e1c2` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e4e1de](0x2e4e1de.c) | `FUN_ram_02e4e1de` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e1e8](0x2e4e1e8.c) | `FUN_ram_02e4e1e8` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e1f2](0x2e4e1f2.c) | `FUN_ram_02e4e1f2` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e1fc](0x2e4e1fc.c) | `FUN_ram_02e4e1fc` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e206](0x2e4e206.c) | `FUN_ram_02e4e206` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e210](0x2e4e210.c) | `FUN_ram_02e4e210` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e340](0x2e4e340.c) | `FUN_ram_02e4e340` | 直接返回常量 0。 | 已注释 | — |
| [0x2e4e34a](0x2e4e34a.c) | `FUN_ram_02e4e34a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e4e3d4](0x2e4e3d4.c) | `FUN_ram_02e4e3d4` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4e40e](0x2e4e40e.c) | `FUN_ram_02e4e40e` | 功能未能确认；调用 FUN\_ram\_02e5574e。 | 待确认 | — |
| [0x2e4e41e](0x2e4e41e.c) | `FUN_ram_02e4e41e` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e44a](0x2e4e44a.c) | `FUN_ram_02e4e44a` | 功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4e4b0](0x2e4e4b0.c) | `FUN_ram_02e4e4b0` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e4fc](0x2e4e4fc.c) | `FUN_ram_02e4e4fc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e2d4。 | 待确认 | — |
| [0x2e4e52e](0x2e4e52e.c) | `FUN_ram_02e4e52e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e4e554](0x2e4e554.c) | `FUN_ram_02e4e554` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e2d4。 | 待确认 | — |
| [0x2e4e5f0](0x2e4e5f0.c) | `FUN_ram_02e4e5f0` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e642](0x2e4e642.c) | `FUN_ram_02e4e642` | 功能未能确认；检查 uVar1 与掩码 0x7f 按位与的结果是否为零。 | 待确认 | — |
| [0x2e4e83c](0x2e4e83c.c) | `FUN_ram_02e4e83c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4e910](0x2e4e910.c) | `FUN_ram_02e4e910` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e4e9a4](0x2e4e9a4.c) | `FUN_ram_02e4e9a4` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4e9fc](0x2e4e9fc.c) | `FUN_ram_02e4e9fc` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e4ea6c](0x2e4ea6c.c) | `FUN_ram_02e4ea6c` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e4eae8](0x2e4eae8.c) | `FUN_ram_02e4eae8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4ecb0](0x2e4ecb0.c) | `FUN_ram_02e4ecb0` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e4ed0c](0x2e4ed0c.c) | `FUN_ram_02e4ed0c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e4b2f2。 | 待确认 | — |
| [0x2e4ed42](0x2e4ed42.c) | `FUN_ram_02e4ed42` | 功能未能确认。 | 待确认 | — |
| [0x2e4ed56](0x2e4ed56.c) | `FUN_ram_02e4ed56` | 功能未能确认。 | 待确认 | — |
| [0x2e4ed70](0x2e4ed70.c) | `FUN_ram_02e4ed70` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e4ee86](0x2e4ee86.c) | `FUN_ram_02e4ee86` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4ef1e](0x2e4ef1e.c) | `FUN_ram_02e4ef1e` | 功能未能确认；检查条件 param\_1\[1\] != 0。 | 待确认 | — |
| [0x2e4f100](0x2e4f100.c) | `FUN_ram_02e4f100` | 功能未能确认；检查条件 param\_1 == 6。 | 待确认 | — |
| [0x2e4f208](0x2e4f208.c) | `FUN_ram_02e4f208` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e2d4。 | 待确认 | — |
| [0x2e4f294](0x2e4f294.c) | `FUN_ram_02e4f294` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4f302](0x2e4f302.c) | `FUN_ram_02e4f302` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e4f32e](0x2e4f32e.c) | `FUN_ram_02e4f32e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e4ef1e。 | 待确认 | — |
| [0x2e4f3b4](0x2e4f3b4.c) | `FUN_ram_02e4f3b4` | 功能未能确认；调用 FUN\_ram\_02e5c5e8、FUN\_ram\_02e5c528。 | 待确认 | — |
| [0x2e4f4a6](0x2e4f4a6.c) | `FUN_ram_02e4f4a6` | 功能未能确认；检查条件 param\_1\[1\] == 0。 | 待确认 | — |
| [0x2e4f52a](0x2e4f52a.c) | `FUN_ram_02e4f52a` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e4f770](0x2e4f770.c) | `FUN_ram_02e4f770` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e4f900](0x2e4f900.c) | `FUN_ram_02e4f900` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e4f97e](0x2e4f97e.c) | `FUN_ram_02e4f97e` | 功能未能确认；调用 FUN\_ram\_02e4f3b4。 | 待确认 | — |
| [0x2e4f992](0x2e4f992.c) | `FUN_ram_02e4f992` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e4fa14](0x2e4fa14.c) | `FUN_ram_02e4fa14` | 功能未能确认；检查条件 param\_2 == 0x10。 | 待确认 | — |
| [0x2e4fcb0](0x2e4fcb0.c) | `FUN_ram_02e4fcb0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5218c](0x2e5218c.c) | `FUN_ram_02e5218c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e52224](0x2e52224.c) | `FUN_ram_02e52224` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e522b8](0x2e522b8.c) | `FUN_ram_02e522b8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e52320](0x2e52320.c) | `FUN_ram_02e52320` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x2e5239c](0x2e5239c.c) | `FUN_ram_02e5239c` | 功能未能确认；检查条件 param\_1 &lt; 0x38。 | 待确认 | — |
| [0x2e5241a](0x2e5241a.c) | `FUN_ram_02e5241a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e5245e](0x2e5245e.c) | `FUN_ram_02e5245e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6cd8c。 | 待确认 | — |
| [0x2e524d8](0x2e524d8.c) | `FUN_ram_02e524d8` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e6cd8c。 | 待确认 | — |
| [0x2e52552](0x2e52552.c) | `FUN_ram_02e52552` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e525aa](0x2e525aa.c) | `FUN_ram_02e525aa` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e52602](0x2e52602.c) | `FUN_ram_02e52602` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e52654](0x2e52654.c) | `FUN_ram_02e52654` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e52744](0x2e52744.c) | `FUN_ram_02e52744` | 功能未能确认；检查条件 param\_1 &lt; 3。 | 待确认 | — |
| [0x2e52882](0x2e52882.c) | `FUN_ram_02e52882` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02ddc66c。 | 待确认 | — |
| [0x2e528d0](0x2e528d0.c) | `FUN_ram_02e528d0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e52916](0x2e52916.c) | `FUN_ram_02e52916` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e52956](0x2e52956.c) | `FUN_ram_02e52956` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e52a42](0x2e52a42.c) | `FUN_ram_02e52a42` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e52b1c](0x2e52b1c.c) | `FUN_ram_02e52b1c` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e52ba0](0x2e52ba0.c) | `FUN_ram_02e52ba0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e52be0](0x2e52be0.c) | `FUN_ram_02e52be0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e52c0e](0x2e52c0e.c) | `FUN_ram_02e52c0e` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e52dec](0x2e52dec.c) | `FUN_ram_02e52dec` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e52fb4](0x2e52fb4.c) | `FUN_ram_02e52fb4` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e52fde](0x2e52fde.c) | `FUN_ram_02e52fde` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e5300c](0x2e5300c.c) | `FUN_ram_02e5300c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e53070](0x2e53070.c) | `FUN_ram_02e53070` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e53164](0x2e53164.c) | `FUN_ram_02e53164` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e53254](0x2e53254.c) | `FUN_ram_02e53254` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e53304](0x2e53304.c) | `FUN_ram_02e53304` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e3f0。 | 待确认 | — |
| [0x2e5334a](0x2e5334a.c) | `FUN_ram_02e5334a` | 功能未能确认；检查条件 param\_1 == 8。 | 待确认 | — |
| [0x2e53496](0x2e53496.c) | `FUN_ram_02e53496` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e534fc](0x2e534fc.c) | `FUN_ram_02e534fc` | 功能未能确认；检查条件 param\_3 &lt; 7。 | 待确认 | — |
| [0x2e5365c](0x2e5365c.c) | `FUN_ram_02e5365c` | 功能未能确认；检查条件 param\_1 == 4。 | 待确认 | — |
| [0x2e5377c](0x2e5377c.c) | `FUN_ram_02e5377c` | 功能未能确认；调用 FUN\_ram\_02d1acd0、FUN\_ram\_02d1a3fe。 | 待确认 | — |
| [0x2e53b9e](0x2e53b9e.c) | `FUN_ram_02e53b9e` | 功能未能确认；检查 param\_1 与掩码 0xff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e53c3c](0x2e53c3c.c) | `FUN_ram_02e53c3c` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2e53d64](0x2e53d64.c) | `FUN_ram_02e53d64` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d12308。 | 待确认 | — |
| [0x2e53dfe](0x2e53dfe.c) | `FUN_ram_02e53dfe` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e53e46](0x2e53e46.c) | `FUN_ram_02e53e46` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e53ec8](0x2e53ec8.c) | `FUN_ram_02e53ec8` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e53fa2](0x2e53fa2.c) | `FUN_ram_02e53fa2` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e5404e](0x2e5404e.c) | `FUN_ram_02e5404e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5c164。 | 待确认 | — |
| [0x2e540fe](0x2e540fe.c) | `FUN_ram_02e540fe` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e5413a](0x2e5413a.c) | `FUN_ram_02e5413a` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e541f0](0x2e541f0.c) | `FUN_ram_02e541f0` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e542dc](0x2e542dc.c) | `FUN_ram_02e542dc` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e54390](0x2e54390.c) | `FUN_ram_02e54390` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5447c](0x2e5447c.c) | `FUN_ram_02e5447c` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e5451e](0x2e5451e.c) | `FUN_ram_02e5451e` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5e340。 | 待确认 | — |
| [0x2e54546](0x2e54546.c) | `FUN_ram_02e54546` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e5456a](0x2e5456a.c) | `FUN_ram_02e5456a` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e545a0](0x2e545a0.c) | `FUN_ram_02e545a0` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e545c4](0x2e545c4.c) | `FUN_ram_02e545c4` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e545e8](0x2e545e8.c) | `FUN_ram_02e545e8` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e54628](0x2e54628.c) | `FUN_ram_02e54628` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e54668](0x2e54668.c) | `FUN_ram_02e54668` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5471c](0x2e5471c.c) | `FUN_ram_02e5471c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e547d0](0x2e547d0.c) | `FUN_ram_02e547d0` | 功能未能确认；检查条件 param\_1 == 8。 | 待确认 | — |
| [0x2e5489a](0x2e5489a.c) | `FUN_ram_02e5489a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e549d4](0x2e549d4.c) | `FUN_ram_02e549d4` | 功能未能确认；根据 uVar3 分派处理分支。 | 待确认 | — |
| [0x2e54ac0](0x2e54ac0.c) | `FUN_ram_02e54ac0` | 功能未能确认；检查 local\_14 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x2e54bbc](0x2e54bbc.c) | `FUN_ram_02e54bbc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e54c2c](0x2e54c2c.c) | `FUN_ram_02e54c2c` | 功能未能确认；检查条件 param\_1 == 1。 | 待确认 | — |
| [0x2e54d72](0x2e54d72.c) | `FUN_ram_02e54d72` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02e5cf44。 | 待确认 | — |
| [0x2e54daa](0x2e54daa.c) | `FUN_ram_02e54daa` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e54df2](0x2e54df2.c) | `FUN_ram_02e54df2` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e54e56](0x2e54e56.c) | `FUN_ram_02e54e56` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e54e9a](0x2e54e9a.c) | `FUN_ram_02e54e9a` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e54efc](0x2e54efc.c) | `FUN_ram_02e54efc` | 功能未能确认；调用 FUN\_ram\_02d1adfc、FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e54f40](0x2e54f40.c) | `FUN_ram_02e54f40` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e54f94](0x2e54f94.c) | `FUN_ram_02e54f94` | 功能未能确认；检查 param\_3 与掩码 0xff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e55260](0x2e55260.c) | `FUN_ram_02e55260` | 功能未能确认；检查条件 param\_1 &lt; 2。 | 待确认 | — |
| [0x2e552d2](0x2e552d2.c) | `FUN_ram_02e552d2` | 功能未能确认。 | 待确认 | — |
| [0x2e552f8](0x2e552f8.c) | `FUN_ram_02e552f8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e55352](0x2e55352.c) | `FUN_ram_02e55352` | 功能未能确认；调用 FUN\_ram\_02e552d2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e553be](0x2e553be.c) | `FUN_ram_02e553be` | 功能未能确认；调用 FUN\_ram\_02e552d2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e55428](0x2e55428.c) | `FUN_ram_02e55428` | 功能未能确认；调用 FUN\_ram\_02e552d2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e55494](0x2e55494.c) | `FUN_ram_02e55494` | 功能未能确认；调用 FUN\_ram\_02e552d2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e55504](0x2e55504.c) | `FUN_ram_02e55504` | 功能未能确认；调用 FUN\_ram\_02ddc4a2。 | 待确认 | — |
| [0x2e555ba](0x2e555ba.c) | `FUN_ram_02e555ba` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e555ec](0x2e555ec.c) | `FUN_ram_02e555ec` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e55622](0x2e55622.c) | `FUN_ram_02e55622` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e55656](0x2e55656.c) | `FUN_ram_02e55656` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e55688](0x2e55688.c) | `FUN_ram_02e55688` | 功能未能确认。 | 待确认 | — |
| [0x2e556c4](0x2e556c4.c) | `FUN_ram_02e556c4` | 功能未能确认。 | 待确认 | — |
| [0x2e556fa](0x2e556fa.c) | `FUN_ram_02e556fa` | 功能未能确认。 | 待确认 | — |
| [0x2e5574e](0x2e5574e.c) | `FUN_ram_02e5574e` | 功能未能确认；调用 FUN\_ram\_02e556fa。 | 待确认 | — |
| [0x2e55902](0x2e55902.c) | `FUN_ram_02e55902` | 功能未能确认；检查 uVar1 与掩码 0x445 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5594e](0x2e5594e.c) | `FUN_ram_02e5594e` | 功能未能确认；检查 param\_1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e559da](0x2e559da.c) | `FUN_ram_02e559da` | 功能未能确认。 | 待确认 | — |
| [0x2e559f6](0x2e559f6.c) | `FUN_ram_02e559f6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e57b10](0x2e57b10.c) | `FUN_ram_02e57b10` | 功能未能确认；根据 uVar2 分派处理分支。 | 待确认 | — |
| [0x2e5b32c](0x2e5b32c.c) | `FUN_ram_02e5b32c` | 功能未能确认；调用 FUN\_ram\_02e6c2b6、FUN\_ram\_02e559f6。 | 待确认 | — |
| [0x2e5b8d8](0x2e5b8d8.c) | `FUN_ram_02e5b8d8` | 将调用转交给 FUN\_ram\_02e57b10，不传入参数。 | 已注释 | — |
| [0x2e5b8e4](0x2e5b8e4.c) | `FUN_ram_02e5b8e4` | 功能未能确认；调用 FUN\_ram\_02e6a0cc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5b9c8](0x2e5b9c8.c) | `FUN_ram_02e5b9c8` | 功能未能确认；可见返回表达式 local\_34 + iVar6。 | 待确认 | — |
| [0x2e5bb36](0x2e5bb36.c) | `FUN_ram_02e5bb36` | 功能未能确认；可见返回表达式 iVar5 + iVar2。 | 待确认 | — |
| [0x2e5bca8](0x2e5bca8.c) | `FUN_ram_02e5bca8` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e5bd38](0x2e5bd38.c) | `FUN_ram_02e5bd38` | 功能未能确认；检查条件 param\_2 == 1。 | 待确认 | — |
| [0x2e5bdf4](0x2e5bdf4.c) | `FUN_ram_02e5bdf4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e5bf60](0x2e5bf60.c) | `FUN_ram_02e5bf60` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e5c064](0x2e5c064.c) | `FUN_ram_02e5c064` | 功能未能确认；调用 FUN\_ram\_02e5e4a0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c164](0x2e5c164.c) | `FUN_ram_02e5c164` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2e5c192](0x2e5c192.c) | `FUN_ram_02e5c192` | 功能未能确认；调用 FUN\_ram\_02e5f5ee、FUN\_ram\_02d1aff2。 | 待确认 | — |
| [0x2e5c1b4](0x2e5c1b4.c) | `FUN_ram_02e5c1b4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5c224](0x2e5c224.c) | `FUN_ram_02e5c224` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e5c3d8](0x2e5c3d8.c) | `FUN_ram_02e5c3d8` | 功能未能确认。 | 待确认 | — |
| [0x2e5c3e4](0x2e5c3e4.c) | `FUN_ram_02e5c3e4` | 功能未能确认。 | 待确认 | — |
| [0x2e5c3f0](0x2e5c3f0.c) | `FUN_ram_02e5c3f0` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5c454](0x2e5c454.c) | `switchD_ram:02e5c40a::default` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c48c](0x2e5c48c.c) | `FUN_ram_02e5c48c` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5c4f0](0x2e5c4f0.c) | `switchD_ram:02e5c4a6::default` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c528](0x2e5c528.c) | `FUN_ram_02e5c528` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5c5c8](0x2e5c5c8.c) | `FUN_ram_02e5c5c8` | 功能未能确认；调用 FUN\_ram\_02e5c528。 | 待确认 | — |
| [0x2e5c5d8](0x2e5c5d8.c) | `FUN_ram_02e5c5d8` | 功能未能确认；调用 FUN\_ram\_02e5c528。 | 待确认 | — |
| [0x2e5c5e8](0x2e5c5e8.c) | `FUN_ram_02e5c5e8` | 功能未能确认；可见返回表达式 uVar4 - uVar3。 | 待确认 | — |
| [0x2e5c608](0x2e5c608.c) | `FUN_ram_02e5c608` | 功能未能确认；调用 FUN\_ram\_02e5c528。 | 待确认 | — |
| [0x2e5c626](0x2e5c626.c) | `FUN_ram_02e5c626` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c698](0x2e5c698.c) | `FUN_ram_02e5c698` | 功能未能确认；检查 \_DAT\_ram\_9c0018b0 与掩码 0xd 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5c6fc](0x2e5c6fc.c) | `FUN_ram_02e5c6fc` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c766](0x2e5c766.c) | `FUN_ram_02e5c766` | 功能未能确认；调用 FUN\_ram\_02e5cf44、FUN\_ram\_02e5c224。 | 待确认 | — |
| [0x2e5c798](0x2e5c798.c) | `FUN_ram_02e5c798` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c804](0x2e5c804.c) | `FUN_ram_02e5c804` | 功能未能确认；调用 FUN\_ram\_02e5e340、FUN\_ram\_02e5c766。 | 待确认 | — |
| [0x2e5c82c](0x2e5c82c.c) | `FUN_ram_02e5c82c` | 功能未能确认；调用 FUN\_ram\_02e5cf44、FUN\_ram\_02e5c224。 | 待确认 | — |
| [0x2e5c85c](0x2e5c85c.c) | `FUN_ram_02e5c85c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5c8c6](0x2e5c8c6.c) | `FUN_ram_02e5c8c6` | 功能未能确认；调用 FUN\_ram\_02e5e340、FUN\_ram\_02e5c82c。 | 待确认 | — |
| [0x2e5c8e2](0x2e5c8e2.c) | `FUN_ram_02e5c8e2` | 功能未能确认；调用 FUN\_ram\_02e618b2、FUN\_ram\_02d73eb4。 | 待确认 | — |
| [0x2e5c9a4](0x2e5c9a4.c) | `FUN_ram_02e5c9a4` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5ca60](0x2e5ca60.c) | `FUN_ram_02e5ca60` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5cb38](0x2e5cb38.c) | `FUN_ram_02e5cb38` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5cc40](0x2e5cc40.c) | `FUN_ram_02e5cc40` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5cd00](0x2e5cd00.c) | `FUN_ram_02e5cd00` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5cdd8](0x2e5cdd8.c) | `FUN_ram_02e5cdd8` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5ce9c](0x2e5ce9c.c) | `FUN_ram_02e5ce9c` | 功能未能确认；检查条件 param\_1 == 2。 | 待确认 | — |
| [0x2e5cf3a](0x2e5cf3a.c) | `FUN_ram_02e5cf3a` | 直接返回常量 0。 | 已注释 | — |
| [0x2e5cf44](0x2e5cf44.c) | `FUN_ram_02e5cf44` | 功能未能确认；检查 \_DAT\_ram\_9c001784 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5d128](0x2e5d128.c) | `FUN_ram_02e5d128` | 功能未能确认。 | 待确认 | — |
| [0x2e5d134](0x2e5d134.c) | `FUN_ram_02e5d134` | 功能未能确认。 | 待确认 | — |
| [0x2e5d140](0x2e5d140.c) | `FUN_ram_02e5d140` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5d240](0x2e5d240.c) | `FUN_ram_02e5d240` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5d2bc](0x2e5d2bc.c) | `FUN_ram_02e5d2bc` | 功能未能确认；调用 FUN\_ram\_02e5cf44、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5d334](0x2e5d334.c) | `FUN_ram_02e5d334` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5d394](0x2e5d394.c) | `FUN_ram_02e5d394` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5d410](0x2e5d410.c) | `FUN_ram_02e5d410` | 功能未能确认；调用 FUN\_ram\_02e5d334、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5d47c](0x2e5d47c.c) | `FUN_ram_02e5d47c` | 功能未能确认；检查条件 param\_1 &lt; 7。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e5d496） .text NDS32，入口 slti45 a0,0x7。核对 NDS32 长短指令边界 |
| [0x2e5d548](0x2e5d548.c) | `FUN_ram_02e5d548` | 功能未能确认；可见将 0x100 写入 iVar9 偏移 10 处的操作。 | 待确认 | — |
| [0x2e5d5fc](0x2e5d5fc.c) | `FUN_ram_02e5d5fc` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5d6fc](0x2e5d6fc.c) | `FUN_ram_02e5d6fc` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5d838](0x2e5d838.c) | `FUN_ram_02e5d838` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5dd7c](0x2e5dd7c.c) | `FUN_ram_02e5dd7c` | 功能未能确认；调用 FUN\_ram\_02e5d838、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5ddc8](0x2e5ddc8.c) | `FUN_ram_02e5ddc8` | 功能未能确认；调用 FUN\_ram\_02e5d838、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5de3a](0x2e5de3a.c) | `FUN_ram_02e5de3a` | 功能未能确认；可见将 0xcf00 写入 iVar1 偏移 0x7a 处的操作。 | 待确认 | — |
| [0x2e5deb4](0x2e5deb4.c) | `FUN_ram_02e5deb4` | 功能未能确认；可见将 0x264f 写入 iVar3 偏移 6 处的操作。 | 待确认 | — |
| [0x2e5e01c](0x2e5e01c.c) | `FUN_ram_02e5e01c` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e5e034](0x2e5e034.c) | `FUN_ram_02e5e034` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e5e068](0x2e5e068.c) | `FUN_ram_02e5e068` | 功能未能确认；检查条件 param\_1 &lt; 0x40000000。 | 待确认 | — |
| [0x2e5e178](0x2e5e178.c) | `FUN_ram_02e5e178` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5e264](0x2e5e264.c) | `FUN_ram_02e5e264` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e5e294](0x2e5e294.c) | `FUN_ram_02e5e294` | 功能未能确认；检查条件 param\_1 &lt; 0x281。 | 待确认 | — |
| [0x2e5e2b4](0x2e5e2b4.c) | `FUN_ram_02e5e2b4` | 功能未能确认；检查条件 param\_1 &lt; 0x81。 | 待确认 | — |
| [0x2e5e2d4](0x2e5e2d4.c) | `FUN_ram_02e5e2d4` | 功能未能确认；检查条件 param\_1 &lt; 0xc1。 | 待确认 | — |
| [0x2e5e2f4](0x2e5e2f4.c) | `FUN_ram_02e5e2f4` | 功能未能确认；检查条件 param\_1 &lt; 0x81。 | 待确认 | — |
| [0x2e5e314](0x2e5e314.c) | `FUN_ram_02e5e314` | 功能未能确认；检查条件 param\_1 &lt; 0xc1。 | 待确认 | — |
| [0x2e5e340](0x2e5e340.c) | `FUN_ram_02e5e340` | 功能未能确认；检查条件 param\_1 &lt; 0xc1。 | 待确认 | — |
| [0x2e5e398](0x2e5e398.c) | `FUN_ram_02e5e398` | 功能未能确认；检查条件 param\_1 &lt; 0x281。 | 待确认 | — |
| [0x2e5e3f0](0x2e5e3f0.c) | `FUN_ram_02e5e3f0` | 功能未能确认；检查条件 param\_1 &lt; 0x81。 | 待确认 | — |
| [0x2e5e448](0x2e5e448.c) | `FUN_ram_02e5e448` | 功能未能确认；检查条件 param\_1 &lt; 0x81。 | 待确认 | — |
| [0x2e5e4a0](0x2e5e4a0.c) | `FUN_ram_02e5e4a0` | 功能未能确认；检查条件 param\_1 &lt; 0x101。 | 待确认 | — |
| [0x2e5e4f8](0x2e5e4f8.c) | `FUN_ram_02e5e4f8` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e52c](0x2e5e52c.c) | `FUN_ram_02e5e52c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e560](0x2e5e560.c) | `FUN_ram_02e5e560` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e5a6](0x2e5e5a6.c) | `FUN_ram_02e5e5a6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e5ec](0x2e5e5ec.c) | `FUN_ram_02e5e5ec` | 功能未能确认；可见函数指针操作。 | 待确认 | unresolved 跳转目标未完全恢复（0x02e5e60c） .text NDS32，入口 subi333 a1,a0,0x1。核对 NDS32 长短指令边界 |
| [0x2e5e66c](0x2e5e66c.c) | `FUN_ram_02e5e66c` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e6a0](0x2e5e6a0.c) | `FUN_ram_02e5e6a0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e6da](0x2e5e6da.c) | `FUN_ram_02e5e6da` | 功能未能确认；调用 FUN\_ram\_02e6c0e8、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e5e704](0x2e5e704.c) | `FUN_ram_02e5e704` | 功能未能确认；调用 FUN\_ram\_02e6c0e8、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e5e72e](0x2e5e72e.c) | `FUN_ram_02e5e72e` | 功能未能确认；调用 FUN\_ram\_02e6c0e8、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e5e758](0x2e5e758.c) | `FUN_ram_02e5e758` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5e7ce](0x2e5e7ce.c) | `FUN_ram_02e5e7ce` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e5e86c](0x2e5e86c.c) | `FUN_ram_02e5e86c` | 功能未能确认；调用 FUN\_ram\_02e5fb3e。 | 待确认 | — |
| [0x2e5e926](0x2e5e926.c) | `FUN_ram_02e5e926` | 功能未能确认；调用 FUN\_ram\_02e5fb3e。 | 待确认 | — |
| [0x2e5e9e0](0x2e5e9e0.c) | `FUN_ram_02e5e9e0` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e5ea7e](0x2e5ea7e.c) | `FUN_ram_02e5ea7e` | 功能未能确认；检查 uVar3 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5ede4](0x2e5ede4.c) | `FUN_ram_02e5ede4` | 功能未能确认；根据 param\_1 &gt;&gt; 0x18 &amp; 0xf 分派处理分支。 | 待确认 | — |
| [0x2e5f388](0x2e5f388.c) | `FUN_ram_02e5f388` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e5f450](0x2e5f450.c) | `FUN_ram_02e5f450` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5f5ee](0x2e5f5ee.c) | `FUN_ram_02e5f5ee` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5f6d2](0x2e5f6d2.c) | `FUN_ram_02e5f6d2` | 功能未能确认；调用 FUN\_ram\_02e5e4a0。 | 待确认 | — |
| [0x2e5f706](0x2e5f706.c) | `FUN_ram_02e5f706` | 功能未能确认；调用 FUN\_ram\_02d1a22a。 | 待确认 | — |
| [0x2e5f746](0x2e5f746.c) | `FUN_ram_02e5f746` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f7b8](0x2e5f7b8.c) | `FUN_ram_02e5f7b8` | 功能未能确认；检查 uVar3 与掩码 0xf 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f818](0x2e5f818.c) | `FUN_ram_02e5f818` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f8ac](0x2e5f8ac.c) | `FUN_ram_02e5f8ac` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f914](0x2e5f914.c) | `FUN_ram_02e5f914` | 功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f984](0x2e5f984.c) | `FUN_ram_02e5f984` | 功能未能确认；检查 uVar2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e5f9f0](0x2e5f9f0.c) | `FUN_ram_02e5f9f0` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5fa18](0x2e5fa18.c) | `FUN_ram_02e5fa18` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e5fa40](0x2e5fa40.c) | `FUN_ram_02e5fa40` | 功能未能确认。 | 待确认 | — |
| [0x2e5fa5e](0x2e5fa5e.c) | `FUN_ram_02e5fa5e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e5fabc](0x2e5fabc.c) | `FUN_ram_02e5fabc` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2e5faf2](0x2e5faf2.c) | `FUN_ram_02e5faf2` | 功能未能确认；调用 FUN\_ram\_02e5d838、FUN\_ram\_02e6c0e8。 | 待确认 | — |
| [0x2e5fb2e](0x2e5fb2e.c) | `FUN_ram_02e5fb2e` | 功能未能确认；调用 FUN\_ram\_02e5fabc。 | 待确认 | — |
| [0x2e5fb3e](0x2e5fb3e.c) | `FUN_ram_02e5fb3e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e5fb46](0x2e5fb46.c) | `FUN_ram_02e5fb46` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02ddc56c。 | 待确认 | — |
| [0x2e5fb96](0x2e5fb96.c) | `FUN_ram_02e5fb96` | 将调用转交给 FUN\_ram\_02e618d6，不传入参数。 | 已注释 | — |
| [0x2e5fba4](0x2e5fba4.c) | `FUN_ram_02e5fba4` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e5fd28](0x2e5fd28.c) | `FUN_ram_02e5fd28` | 功能未能确认；调用 FUN\_ram\_02e5e340、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5fdf4](0x2e5fdf4.c) | `FUN_ram_02e5fdf4` | 功能未能确认；调用 FUN\_ram\_02e618b2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e5fede](0x2e5fede.c) | `FUN_ram_02e5fede` | 功能未能确认；可见将 0x7fff 写入 iVar2 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2e5ff10](0x2e5ff10.c) | `FUN_ram_02e5ff10` | 功能未能确认；调用 FUN\_ram\_02d12bec、FUN\_ram\_02d12428。 | 待确认 | — |
| [0x2e601b2](0x2e601b2.c) | `FUN_ram_02e601b2` | 功能未能确认；调用 FUN\_ram\_02d12bec。 | 待确认 | — |
| [0x2e60510](0x2e60510.c) | `FUN_ram_02e60510` | 将调用转交给 FUN\_ram\_02e6a23e。 | 已注释 | — |
| [0x2e6051e](0x2e6051e.c) | `FUN_ram_02e6051e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e6053a](0x2e6053a.c) | `FUN_ram_02e6053a` | 将调用转交给 FUN\_ram\_02e6051e。 | 已注释 | — |
| [0x2e60548](0x2e60548.c) | `FUN_ram_02e60548` | 将调用转交给 FUN\_ram\_02e61806，不传入参数。 | 已注释 | — |
| [0x2e60566](0x2e60566.c) | `FUN_ram_02e60566` | 功能未能确认；调用 FUN\_ram\_02e60548、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e605de](0x2e605de.c) | `FUN_ram_02e605de` | 功能未能确认。 | 待确认 | — |
| [0x2e6064e](0x2e6064e.c) | `FUN_ram_02e6064e` | 功能未能确认；调用 FUN\_ram\_02e605de。 | 待确认 | — |
| [0x2e61040](0x2e61040.c) | `FUN_ram_02e61040` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e614ca](0x2e614ca.c) | `FUN_ram_02e614ca` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e614f2](0x2e614f2.c) | `FUN_ram_02e614f2` | 功能未能确认；检查条件 param\_1\[8\] == 0。 | 待确认 | — |
| [0x2e61722](0x2e61722.c) | `FUN_ram_02e61722` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e61738](0x2e61738.c) | `FUN_ram_02e61738` | 功能未能确认；调用 FUN\_ram\_02e61722。 | 待确认 | — |
| [0x2e61780](0x2e61780.c) | `FUN_ram_02e61780` | 功能未能确认。 | 待确认 | — |
| [0x2e617d6](0x2e617d6.c) | `FUN_ram_02e617d6` | 功能未能确认；调用 FUN\_ram\_02e61780、FUN\_ram\_02e61738。 | 待确认 | — |
| [0x2e61806](0x2e61806.c) | `FUN_ram_02e61806` | 功能未能确认；调用 FUN\_ram\_02e617d6、FUN\_ram\_02e614ca。 | 待确认 | — |
| [0x2e6188c](0x2e6188c.c) | `FUN_ram_02e6188c` | 功能未能确认；可见返回表达式 param\_1 + 4。 | 待确认 | — |
| [0x2e618b2](0x2e618b2.c) | `FUN_ram_02e618b2` | 功能未能确认；检查条件 param\_1 &lt; 0x20。 | 待确认 | — |
| [0x2e618d6](0x2e618d6.c) | `FUN_ram_02e618d6` | 功能未能确认。 | 待确认 | — |
| [0x2e618e8](0x2e618e8.c) | `FUN_ram_02e618e8` | 功能未能确认；调用 FUN\_ram\_02e618b2。 | 待确认 | — |
| [0x2e618fc](0x2e618fc.c) | `FUN_ram_02e618fc` | 功能未能确认；根据 iVar11 分派处理分支。 | 待确认 | — |
| [0x2e61cd8](0x2e61cd8.c) | `FUN_ram_02e61cd8` | 功能未能确认；通过 unaff\_gp + -0x1ec7c 处的函数指针间接调用。 | 待确认 | — |
| [0x2e61d14](0x2e61d14.c) | `FUN_ram_02e61d14` | 功能未能确认；调用 FUN\_ram\_02e61cd8、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e61d54](0x2e61d54.c) | `FUN_ram_02e61d54` | 功能未能确认；调用 FUN\_ram\_02e61cd8、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e61d92](0x2e61d92.c) | `FUN_ram_02e61d92` | 功能未能确认；调用 FUN\_ram\_02e61cd8、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e61dda](0x2e61dda.c) | `FUN_ram_02e61dda` | 功能未能确认；调用 FUN\_ram\_02e61cd8、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e61e18](0x2e61e18.c) | `FUN_ram_02e61e18` | 功能未能确认；调用 FUN\_ram\_02e61cd8、FUN\_ram\_02e6ac52。 | 待确认 | — |
| [0x2e61e54](0x2e61e54.c) | `FUN_ram_02e61e54` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x84 处的操作。 | 待确认 | — |
| [0x2e61e9a](0x2e61e9a.c) | `FUN_ram_02e61e9a` | 功能未能确认；检查条件 param\_1 &lt; 0x27。 | 待确认 | — |
| [0x2e61ece](0x2e61ece.c) | `FUN_ram_02e61ece` | 功能未能确认；检查 uVar1 与掩码 0x100000 按位与的结果是否为零。 | 待确认 | — |
| [0x2e61f46](0x2e61f46.c) | `FUN_ram_02e61f46` | 功能未能确认；检查条件 param\_1 &lt; 0x27。 | 待确认 | — |
| [0x2e61f78](0x2e61f78.c) | `FUN_ram_02e61f78` | 功能未能确认；调用 FUN\_ram\_02e6ac52、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e61fb6](0x2e61fb6.c) | `FUN_ram_02e61fb6` | 功能未能确认；调用 FUN\_ram\_02e61e54、FUN\_ram\_02e61e9a。 | 待确认 | — |
| [0x2e61fec](0x2e61fec.c) | `FUN_ram_02e61fec` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e61ece。 | 待确认 | — |
| [0x2e62022](0x2e62022.c) | `FUN_ram_02e62022` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e61ece。 | 待确认 | — |
| [0x2e62050](0x2e62050.c) | `FUN_ram_02e62050` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e61f46。 | 待确认 | — |
| [0x2e62088](0x2e62088.c) | `FUN_ram_02e62088` | 功能未能确认。 | 待确认 | — |
| [0x2e62094](0x2e62094.c) | `FUN_ram_02e62094` | 功能未能确认。 | 待确认 | — |
| [0x2e620a0](0x2e620a0.c) | `FUN_ram_02e620a0` | 功能未能确认；调用 FUN\_ram\_02d1bb4a。 | 待确认 | — |
| [0x2e620d2](0x2e620d2.c) | `FUN_ram_02e620d2` | 功能未能确认；调用 FUN\_ram\_02d1bb6e。 | 待确认 | — |
| [0x2e62114](0x2e62114.c) | `FUN_ram_02e62114` | 功能未能确认；调用 FUN\_ram\_02e620d2、FUN\_ram\_02d1a7c6。 | 待确认 | — |
| [0x2e62130](0x2e62130.c) | `FUN_ram_02e62130` | 功能未能确认。 | 待确认 | — |
| [0x2e6214a](0x2e6214a.c) | `FUN_ram_02e6214a` | 功能未能确认；调用 FUN\_ram\_02d1c630、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e621f6](0x2e621f6.c) | `FUN_ram_02e621f6` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e62222](0x2e62222.c) | `FUN_ram_02e62222` | 功能未能确认；调用 FUN\_ram\_02e26042、FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e62292](0x2e62292.c) | `FUN_ram_02e62292` | 功能未能确认；调用 FUN\_ram\_02e620d2、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e622bc](0x2e622bc.c) | `FUN_ram_02e622bc` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e622d8](0x2e622d8.c) | `FUN_ram_02e622d8` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e622f4](0x2e622f4.c) | `FUN_ram_02e622f4` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e62310](0x2e62310.c) | `FUN_ram_02e62310` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e6232c](0x2e6232c.c) | `FUN_ram_02e6232c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e62348](0x2e62348.c) | `FUN_ram_02e62348` | 功能未能确认；可见将 2 写入 iVar14 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2e62742](0x2e62742.c) | `FUN_ram_02e62742` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e63a40。 | 待确认 | — |
| [0x2e627e2](0x2e627e2.c) | `FUN_ram_02e627e2` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e62944](0x2e62944.c) | `FUN_ram_02e62944` | 功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e6297e](0x2e6297e.c) | `FUN_ram_02e6297e` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e62a18](0x2e62a18.c) | `FUN_ram_02e62a18` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e6339a。 | 待确认 | — |
| [0x2e62ae0](0x2e62ae0.c) | `FUN_ram_02e62ae0` | 功能未能确认；可见将 0 写入 param\_2 偏移 2 处的操作。 | 待确认 | — |
| [0x2e62bfc](0x2e62bfc.c) | `FUN_ram_02e62bfc` | 功能未能确认；检查条件 param\_5 == 1。 | 待确认 | — |
| [0x2e62c58](0x2e62c58.c) | `FUN_ram_02e62c58` | 功能未能确认；检查 uVar3 与掩码 0x7ff 按位与的结果是否为零。 | 待确认 | — |
| [0x2e62d34](0x2e62d34.c) | `FUN_ram_02e62d34` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e62ede](0x2e62ede.c) | `FUN_ram_02e62ede` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e6c108。 | 待确认 | — |
| [0x2e62f76](0x2e62f76.c) | `FUN_ram_02e62f76` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e63146](0x2e63146.c) | `FUN_ram_02e63146` | 功能未能确认；可见将 0 写入 param\_4 偏移 2 处的操作。 | 待确认 | — |
| [0x2e632b0](0x2e632b0.c) | `FUN_ram_02e632b0` | 功能未能确认；调用 FUN\_ram\_02e67e6a。 | 待确认 | — |
| [0x2e632ca](0x2e632ca.c) | `FUN_ram_02e632ca` | 功能未能确认；调用 FUN\_ram\_02e67f54。 | 待确认 | — |
| [0x2e632f8](0x2e632f8.c) | `FUN_ram_02e632f8` | 功能未能确认。 | 待确认 | — |
| [0x2e6339a](0x2e6339a.c) | `FUN_ram_02e6339a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e633b6](0x2e633b6.c) | `FUN_ram_02e633b6` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e633cc](0x2e633cc.c) | `FUN_ram_02e633cc` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e633e2](0x2e633e2.c) | `FUN_ram_02e633e2` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e633f8](0x2e633f8.c) | `FUN_ram_02e633f8` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e6340e](0x2e6340e.c) | `FUN_ram_02e6340e` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63424](0x2e63424.c) | `FUN_ram_02e63424` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e6343a](0x2e6343a.c) | `FUN_ram_02e6343a` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63450](0x2e63450.c) | `FUN_ram_02e63450` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63466](0x2e63466.c) | `FUN_ram_02e63466` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e6347c](0x2e6347c.c) | `FUN_ram_02e6347c` | 功能未能确认；调用 FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63492](0x2e63492.c) | `FUN_ram_02e63492` | 功能未能确认；检查条件 param\_4 == 0x2004。 | 待确认 | — |
| [0x2e634cc](0x2e634cc.c) | `FUN_ram_02e634cc` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x40 处的操作。 | 待确认 | — |
| [0x2e63560](0x2e63560.c) | `FUN_ram_02e63560` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e635b0](0x2e635b0.c) | `FUN_ram_02e635b0` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63612](0x2e63612.c) | `FUN_ram_02e63612` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e6364c](0x2e6364c.c) | `FUN_ram_02e6364c` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63690](0x2e63690.c) | `FUN_ram_02e63690` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e636d2](0x2e636d2.c) | `FUN_ram_02e636d2` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e62348。 | 待确认 | — |
| [0x2e63718](0x2e63718.c) | `FUN_ram_02e63718` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e63772](0x2e63772.c) | `FUN_ram_02e63772` | 功能未能确认；可见将 1 写入 param\_4 偏移 6 处的操作。 | 待确认 | — |
| [0x2e637dc](0x2e637dc.c) | `FUN_ram_02e637dc` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e6381c](0x2e6381c.c) | `FUN_ram_02e6381c` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e65716。 | 待确认 | — |
| [0x2e638a4](0x2e638a4.c) | `FUN_ram_02e638a4` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02e62bfc。 | 待确认 | — |
| [0x2e6390a](0x2e6390a.c) | `FUN_ram_02e6390a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e6395c](0x2e6395c.c) | `FUN_ram_02e6395c` | 直接返回常量 1。 | 已注释 | — |
| [0x2e63966](0x2e63966.c) | `FUN_ram_02e63966` | 功能未能确认；调用 FUN\_ram\_02d1adfc。 | 待确认 | — |
| [0x2e639a6](0x2e639a6.c) | `FUN_ram_02e639a6` | 功能未能确认；调用 FUN\_ram\_02d1adb8。 | 待确认 | — |
| [0x2e639c0](0x2e639c0.c) | `FUN_ram_02e639c0` | 功能未能确认；调用 FUN\_ram\_02d10b6c。 | 待确认 | — |
| [0x2e639fe](0x2e639fe.c) | `FUN_ram_02e639fe` | 功能未能确认；调用 FUN\_ram\_02e639c0、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e63a40](0x2e63a40.c) | `FUN_ram_02e63a40` | 功能未能确认。 | 待确认 | — |
| [0x2e63a52](0x2e63a52.c) | `FUN_ram_02e63a52` | 功能未能确认。 | 待确认 | — |
| [0x2e63a9e](0x2e63a9e.c) | `FUN_ram_02e63a9e` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e63b7e](0x2e63b7e.c) | `FUN_ram_02e63b7e` | 功能未能确认；检查条件 \*param\_2 == 0。 | 待确认 | — |
| [0x2e63e40](0x2e63e40.c) | `FUN_ram_02e63e40` | 功能未能确认；可见将 0 写入 param\_4 偏移 6 处的操作。 | 待确认 | — |
| [0x2e640ae](0x2e640ae.c) | `FUN_ram_02e640ae` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e6419e](0x2e6419e.c) | `FUN_ram_02e6419e` | 功能未能确认；检查条件 param\_4 != 0。 | 待确认 | — |
| [0x2e642ea](0x2e642ea.c) | `FUN_ram_02e642ea` | 功能未能确认；检查条件 param\_2 == 2。 | 待确认 | — |
| [0x2e64384](0x2e64384.c) | `FUN_ram_02e64384` | 功能未能确认；检查条件 param\_1\[iVar4\] != 0。 | 待确认 | — |
| [0x2e6458e](0x2e6458e.c) | `FUN_ram_02e6458e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e645a8](0x2e645a8.c) | `FUN_ram_02e645a8` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e64680](0x2e64680.c) | `FUN_ram_02e64680` | 功能未能确认；调用 FUN\_ram\_02d1b4fc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e649b4](0x2e649b4.c) | `FUN_ram_02e649b4` | 功能未能确认；调用 FUN\_ram\_02e6339a、FUN\_ram\_02d1b4fc。 | 待确认 | — |
| [0x2e64b3c](0x2e64b3c.c) | `FUN_ram_02e64b3c` | 功能未能确认；可见将 1 写入 puVar3 偏移 4 处的操作。 | 待确认 | — |
| [0x2e64c20](0x2e64c20.c) | `FUN_ram_02e64c20` | 功能未能确认；调用 FUN\_ram\_02d1a41a、FUN\_ram\_02e6a23e。 | 待确认 | — |
| [0x2e64c68](0x2e64c68.c) | `FUN_ram_02e64c68` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e64f12](0x2e64f12.c) | `FUN_ram_02e64f12` | 功能未能确认；检查 bVar1 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e65004](0x2e65004.c) | `FUN_ram_02e65004` | 功能未能确认；检查条件 param\_2 &lt; 0xd。 | 待确认 | — |
| [0x2e650d0](0x2e650d0.c) | `FUN_ram_02e650d0` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2e650ec](0x2e650ec.c) | `FUN_ram_02e650ec` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6510a](0x2e6510a.c) | `FUN_ram_02e6510a` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2e65126](0x2e65126.c) | `FUN_ram_02e65126` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2e65142](0x2e65142.c) | `FUN_ram_02e65142` | 将调用转交给 FUN\_ram\_02e6869e。 | 已注释 | — |
| [0x2e65160](0x2e65160.c) | `FUN_ram_02e65160` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e65348](0x2e65348.c) | `FUN_ram_02e65348` | 功能未能确认；调用 FUN\_ram\_02e65160。 | 待确认 | — |
| [0x2e653d8](0x2e653d8.c) | `FUN_ram_02e653d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e65530](0x2e65530.c) | `FUN_ram_02e65530` | 功能未能确认；调用 FUN\_ram\_02e6564c。 | 待确认 | — |
| [0x2e6556c](0x2e6556c.c) | `FUN_ram_02e6556c` | 功能未能确认；检查 param\_3 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e6564c](0x2e6564c.c) | `FUN_ram_02e6564c` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e656f4](0x2e656f4.c) | `FUN_ram_02e656f4` | 功能未能确认。 | 待确认 | — |
| [0x2e65716](0x2e65716.c) | `FUN_ram_02e65716` | 将调用转交给 FUN\_ram\_02e6cea4，不传入参数。 | 已注释 | — |
| [0x2e65722](0x2e65722.c) | `FUN_ram_02e65722` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2e657b2](0x2e657b2.c) | `FUN_ram_02e657b2` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e657e0](0x2e657e0.c) | `FUN_ram_02e657e0` | 功能未能确认；可见将 0 写入 puVar2 偏移 0x11 处的操作。 | 待确认 | — |
| [0x2e65874](0x2e65874.c) | `FUN_ram_02e65874` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e658f6](0x2e658f6.c) | `FUN_ram_02e658f6` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e6594a](0x2e6594a.c) | `FUN_ram_02e6594a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e65984](0x2e65984.c) | `FUN_ram_02e65984` | 功能未能确认；可见将 0 写入 param\_2 偏移 10 处的操作。 | 待确认 | — |
| [0x2e65a38](0x2e65a38.c) | `FUN_ram_02e65a38` | 功能未能确认；通过 param\_2 + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x2e65adc](0x2e65adc.c) | `FUN_ram_02e65adc` | 功能未能确认；根据 (char)puVar15\[1\] 分派处理分支。 | 待确认 | — |
| [0x2e65f70](0x2e65f70.c) | `FUN_ram_02e65f70` | 功能未能确认；可见将 0 写入 puVar2 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e6608c](0x2e6608c.c) | `FUN_ram_02e6608c` | 功能未能确认；检查条件 \*param\_1 != 0。 | 待确认 | — |
| [0x2e66110](0x2e66110.c) | `FUN_ram_02e66110` | 功能未能确认；可见将 0 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x2e662d6](0x2e662d6.c) | `FUN_ram_02e662d6` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x10 处的操作。 | 待确认 | — |
| [0x2e6636c](0x2e6636c.c) | `FUN_ram_02e6636c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x20 处的操作。 | 待确认 | — |
| [0x2e663c8](0x2e663c8.c) | `FUN_ram_02e663c8` | 将调用转交给 FUN\_ram\_02d8af42，不传入参数。 | 已注释 | — |
| [0x2e663d4](0x2e663d4.c) | `FUN_ram_02e663d4` | 将调用转交给 FUN\_ram\_02d8b0a8，不传入参数。 | 已注释 | — |
| [0x2e663e0](0x2e663e0.c) | `FUN_ram_02e663e0` | 将调用转交给 FUN\_ram\_02d8b06e，不传入参数。 | 已注释 | — |
| [0x2e663ec](0x2e663ec.c) | `FUN_ram_02e663ec` | 将调用转交给 FUN\_ram\_02d8b10e，不传入参数。 | 已注释 | — |
| [0x2e663f8](0x2e663f8.c) | `FUN_ram_02e663f8` | 将调用转交给 FUN\_ram\_02d8ae84，不传入参数。 | 已注释 | — |
| [0x2e66404](0x2e66404.c) | `FUN_ram_02e66404` | 将调用转交给 FUN\_ram\_02d8b1a4，不传入参数。 | 已注释 | — |
| [0x2e66410](0x2e66410.c) | `FUN_ram_02e66410` | 将调用转交给 FUN\_ram\_02d8a136，不传入参数。 | 已注释 | — |
| [0x2e6641c](0x2e6641c.c) | `FUN_ram_02e6641c` | 功能未能确认；检查条件 param\_1 != 0。 | 待确认 | — |
| [0x2e66428](0x2e66428.c) | `FUN_ram_02e66428` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e66436](0x2e66436.c) | `FUN_ram_02e66436` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x3c 处的操作。 | 待确认 | — |
| [0x2e66446](0x2e66446.c) | `FUN_ram_02e66446` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x44 处的操作。 | 待确认 | — |
| [0x2e66454](0x2e66454.c) | `FUN_ram_02e66454` | 直接返回常量 0xc000。 | 已注释 | — |
| [0x2e66460](0x2e66460.c) | `FUN_ram_02e66460` | 功能未能确认；调用 FUN\_ram\_02d19c18、FUN\_ram\_02d19c24。 | 待确认 | — |
| [0x2e664ae](0x2e664ae.c) | `FUN_ram_02e664ae` | 功能未能确认；可见将 param\_1 写入 puVar1 偏移 2 处的操作。 | 待确认 | — |
| [0x2e66522](0x2e66522.c) | `FUN_ram_02e66522` | 功能未能确认；检查条件 \*param\_1 == 0x1234。 | 待确认 | — |
| [0x2e66558](0x2e66558.c) | `FUN_ram_02e66558` | 功能未能确认；检查条件 \*param\_1 != 0x1234。 | 待确认 | — |
| [0x2e665ba](0x2e665ba.c) | `FUN_ram_02e665ba` | 功能未能确认；检查条件 \*param\_1 != 0x1234。 | 待确认 | — |
| [0x2e66694](0x2e66694.c) | `FUN_ram_02e66694` | 将调用转交给 FUN\_ram\_02e67e2c，不传入参数。 | 已注释 | — |
| [0x2e666a0](0x2e666a0.c) | `FUN_ram_02e666a0` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | — |
| [0x2e666b0](0x2e666b0.c) | `FUN_ram_02e666b0` | 功能未能确认；通过 iVar5 + 4 处的函数指针间接调用。 | 待确认 | — |
| [0x2e6676e](0x2e6676e.c) | `FUN_ram_02e6676e` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e687de。 | 待确认 | — |
| [0x2e66858](0x2e66858.c) | `FUN_ram_02e66858` | 功能未能确认；根据 param\_2 分派处理分支。 | 待确认 | — |
| [0x2e66a7a](0x2e66a7a.c) | `FUN_ram_02e66a7a` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x70 处的操作。 | 待确认 | — |
| [0x2e66ad0](0x2e66ad0.c) | `FUN_ram_02e66ad0` | 功能未能确认；检查条件 param\_1\[0x16\] != 0。 | 待确认 | — |
| [0x2e66bc2](0x2e66bc2.c) | `FUN_ram_02e66bc2` | 功能未能确认。 | 待确认 | — |
| [0x2e66bd4](0x2e66bd4.c) | `FUN_ram_02e66bd4` | 功能未能确认。 | 待确认 | — |
| [0x2e66be4](0x2e66be4.c) | `FUN_ram_02e66be4` | 功能未能确认；检查条件 param\_2 != 0x281。 | 待确认 | — |
| [0x2e66c12](0x2e66c12.c) | `FUN_ram_02e66c12` | 功能未能确认；检查条件 param\_2 != 0x201。 | 待确认 | — |
| [0x2e66c44](0x2e66c44.c) | `FUN_ram_02e66c44` | 将调用转交给 FUN\_ram\_02e67f74。 | 已注释 | — |
| [0x2e66c54](0x2e66c54.c) | `FUN_ram_02e66c54` | 功能未能确认；检查 uVar3 与掩码 8 按位与的结果是否为零。 | 待确认 | — |
| [0x2e66d4a](0x2e66d4a.c) | `FUN_ram_02e66d4a` | 功能未能确认；调用 FUN\_ram\_02e67ef4。 | 待确认 | — |
| [0x2e66dd4](0x2e66dd4.c) | `FUN_ram_02e66dd4` | 直接返回常量 1。 | 已注释 | — |
| [0x2e66e06](0x2e66e06.c) | `FUN_ram_02e66e06` | 功能未能确认；调用 FUN\_ram\_02e6dbc8。 | 待确认 | — |
| [0x2e66e1a](0x2e66e1a.c) | `FUN_ram_02e66e1a` | 功能未能确认；调用 FUN\_ram\_02e6dba4。 | 待确认 | — |
| [0x2e66e2a](0x2e66e2a.c) | `FUN_ram_02e66e2a` | 功能未能确认；调用 FUN\_ram\_02e68f7e。 | 待确认 | — |
| [0x2e66e48](0x2e66e48.c) | `FUN_ram_02e66e48` | 将调用转交给 FUN\_ram\_02e66e2a，不传入参数。 | 已注释 | — |
| [0x2e66e54](0x2e66e54.c) | `FUN_ram_02e66e54` | 功能未能确认；调用 FUN\_ram\_02e6e550、FUN\_ram\_02e68b8e。 | 待确认 | — |
| [0x2e66f1c](0x2e66f1c.c) | `FUN_ram_02e66f1c` | 功能未能确认。 | 待确认 | — |
| [0x2e66f30](0x2e66f30.c) | `FUN_ram_02e66f30` | 功能未能确认。 | 待确认 | — |
| [0x2e66fbe](0x2e66fbe.c) | `FUN_ram_02e66fbe` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e67004](0x2e67004.c) | `FUN_ram_02e67004` | 功能未能确认；检查 param\_2 与掩码 2 按位与的结果是否为零。 | 待确认 | — |
| [0x2e6704a](0x2e6704a.c) | `FUN_ram_02e6704a` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02d10b50。 | 待确认 | — |
| [0x2e6710e](0x2e6710e.c) | `FUN_ram_02e6710e` | 功能未能确认；通过 piVar3\[5\] + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x2e67194](0x2e67194.c) | `FUN_ram_02e67194` | 直接返回常量 0x26。 | 已注释 | — |
| [0x2e6719e](0x2e6719e.c) | `FUN_ram_02e6719e` | 直接返回常量 1。 | 已注释 | — |
| [0x2e671a8](0x2e671a8.c) | `FUN_ram_02e671a8` | 功能未能确认；调用 FUN\_ram\_02e66e54。 | 待确认 | — |
| [0x2e671b8](0x2e671b8.c) | `FUN_ram_02e671b8` | 直接返回常量 0。 | 已注释 | — |
| [0x2e671c2](0x2e671c2.c) | `FUN_ram_02e671c2` | 直接返回常量 0。 | 已注释 | — |
| [0x2e671cc](0x2e671cc.c) | `FUN_ram_02e671cc` | 直接返回常量 0x1e。 | 已注释 | — |
| [0x2e671d6](0x2e671d6.c) | `FUN_ram_02e671d6` | 直接返回常量 0x1e。 | 已注释 | — |
| [0x2e671e0](0x2e671e0.c) | `FUN_ram_02e671e0` | 直接返回常量 0x1e。 | 已注释 | — |
| [0x2e671ea](0x2e671ea.c) | `FUN_ram_02e671ea` | 直接返回常量 0x1e。 | 已注释 | — |
| [0x2e671f4](0x2e671f4.c) | `FUN_ram_02e671f4` | 直接返回常量 0x1e。 | 已注释 | — |
| [0x2e671fe](0x2e671fe.c) | `FUN_ram_02e671fe` | 直接返回常量 0x14。 | 已注释 | — |
| [0x2e67208](0x2e67208.c) | `FUN_ram_02e67208` | 直接返回常量 0x14。 | 已注释 | — |
| [0x2e67212](0x2e67212.c) | `FUN_ram_02e67212` | 直接返回常量 0x26。 | 已注释 | — |
| [0x2e6721c](0x2e6721c.c) | `FUN_ram_02e6721c` | 直接返回常量 0x26。 | 已注释 | — |
| [0x2e67226](0x2e67226.c) | `FUN_ram_02e67226` | 功能未能确认。 | 待确认 | — |
| [0x2e67238](0x2e67238.c) | `FUN_ram_02e67238` | 直接返回常量 0x26。 | 已注释 | — |
| [0x2e67242](0x2e67242.c) | `FUN_ram_02e67242` | 直接返回常量 0。 | 已注释 | — |
| [0x2e6724c](0x2e6724c.c) | `FUN_ram_02e6724c` | 功能未能确认；可见将 0 写入 param\_2 偏移 3 处的操作。 | 待确认 | — |
| [0x2e67276](0x2e67276.c) | `FUN_ram_02e67276` | 功能未能确认；可见将 0 写入 param\_4 偏移 2 处的操作。 | 待确认 | — |
| [0x2e672b4](0x2e672b4.c) | `FUN_ram_02e672b4` | 功能未能确认；调用 FUN\_ram\_02e67e6a、FUN\_ram\_02e67faa。 | 待确认 | — |
| [0x2e6734c](0x2e6734c.c) | `FUN_ram_02e6734c` | 功能未能确认；调用 FUN\_ram\_02e67faa。 | 待确认 | — |
| [0x2e67364](0x2e67364.c) | `FUN_ram_02e67364` | 功能未能确认；调用 FUN\_ram\_02e67f8a。 | 待确认 | — |
| [0x2e6737c](0x2e6737c.c) | `FUN_ram_02e6737c` | 功能未能确认；调用 FUN\_ram\_02e67f8a。 | 待确认 | — |
| [0x2e67394](0x2e67394.c) | `FUN_ram_02e67394` | 将调用转交给 FUN\_ram\_02e67f74。 | 已注释 | — |
| [0x2e673a2](0x2e673a2.c) | `FUN_ram_02e673a2` | 功能未能确认；调用 FUN\_ram\_02e67ef4、FUN\_ram\_02e67f34。 | 待确认 | — |
| [0x2e673fe](0x2e673fe.c) | `FUN_ram_02e673fe` | 功能未能确认；调用 FUN\_ram\_02e67f14、FUN\_ram\_02e67f54。 | 待确认 | — |
| [0x2e6745a](0x2e6745a.c) | `FUN_ram_02e6745a` | 功能未能确认。 | 待确认 | — |
| [0x2e674b0](0x2e674b0.c) | `FUN_ram_02e674b0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0xf0 处的操作。 | 待确认 | — |
| [0x2e674ec](0x2e674ec.c) | `FUN_ram_02e674ec` | 功能未能确认。 | 待确认 | — |
| [0x2e6757e](0x2e6757e.c) | `FUN_ram_02e6757e` | 功能未能确认。 | 待确认 | — |
| [0x2e67598](0x2e67598.c) | `FUN_ram_02e67598` | 功能未能确认；调用 FUN\_ram\_02e68be4。 | 待确认 | — |
| [0x2e675aa](0x2e675aa.c) | `FUN_ram_02e675aa` | 功能未能确认；可见将 1 写入 iVar4 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e67654](0x2e67654.c) | `FUN_ram_02e67654` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e676f6](0x2e676f6.c) | `FUN_ram_02e676f6` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e677e4](0x2e677e4.c) | `FUN_ram_02e677e4` | 功能未能确认；可见将 1 写入 iVar7 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e678d4](0x2e678d4.c) | `FUN_ram_02e678d4` | 功能未能确认；可见将 1 写入 iVar2 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e67948](0x2e67948.c) | `FUN_ram_02e67948` | 功能未能确认；调用 FUN\_ram\_02e6a0cc、FUN\_ram\_02e67948。 | 待确认 | — |
| [0x2e67b4c](0x2e67b4c.c) | `FUN_ram_02e67b4c` | 功能未能确认；可见将 1 写入 iVar12 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e67db4](0x2e67db4.c) | `FUN_ram_02e67db4` | 功能未能确认；可见将 1 写入 iVar3 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2e67e20](0x2e67e20.c) | `FUN_ram_02e67e20` | 将调用转交给 FUN\_ram\_02e6d30a，不传入参数。 | 已注释 | — |
| [0x2e67e2c](0x2e67e2c.c) | `FUN_ram_02e67e2c` | 功能未能确认；通过 iVar3 + 0xc 处的函数指针间接调用。 | 待确认 | — |
| [0x2e67e6a](0x2e67e6a.c) | `FUN_ram_02e67e6a` | 功能未能确认；调用 FUN\_ram\_02e67e6a。 | 待确认 | — |
| [0x2e67ef4](0x2e67ef4.c) | `FUN_ram_02e67ef4` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67f14](0x2e67f14.c) | `FUN_ram_02e67f14` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67f34](0x2e67f34.c) | `FUN_ram_02e67f34` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67f54](0x2e67f54.c) | `FUN_ram_02e67f54` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67f74](0x2e67f74.c) | `FUN_ram_02e67f74` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67f8a](0x2e67f8a.c) | `FUN_ram_02e67f8a` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67faa](0x2e67faa.c) | `FUN_ram_02e67faa` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e67fca](0x2e67fca.c) | `FUN_ram_02e67fca` | 直接返回常量 0xffffff36。 | 已注释 | — |
| [0x2e67fd6](0x2e67fd6.c) | `FUN_ram_02e67fd6` | 直接返回常量 0xffffff36。 | 已注释 | — |
| [0x2e67fe2](0x2e67fe2.c) | `FUN_ram_02e67fe2` | 直接返回常量 0xffffff36。 | 已注释 | — |
| [0x2e67fee](0x2e67fee.c) | `FUN_ram_02e67fee` | 直接返回常量 0xffffff36。 | 已注释 | — |
| [0x2e67ffa](0x2e67ffa.c) | `FUN_ram_02e67ffa` | 功能未能确认；可见调用方 firmware\_entry。 | 待确认 | — |
| [0x2e68012](0x2e68012.c) | `FUN_ram_02e68012` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6801a](0x2e6801a.c) | `FUN_ram_02e6801a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e68022](0x2e68022.c) | `FUN_ram_02e68022` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6805e](0x2e6805e.c) | `FUN_ram_02e6805e` | 功能未能确认；调用 FUN\_ram\_02d11884、FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e680d0](0x2e680d0.c) | `FUN_ram_02e680d0` | 功能未能确认；检查条件 param\_1 == 10。 | 待确认 | — |
| [0x2e680ea](0x2e680ea.c) | `FUN_ram_02e680ea` | 将调用转交给 FUN\_ram\_02e680d0，不传入参数。 | 已注释 | — |
| [0x2e680f6](0x2e680f6.c) | `FUN_ram_02e680f6` | 功能未能确认；调用 FUN\_ram\_02e680d0。 | 待确认 | — |
| [0x2e6810c](0x2e6810c.c) | `FUN_ram_02e6810c` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2e681b6](0x2e681b6.c) | `FUN_ram_02e681b6` | 将调用转交给 FUN\_ram\_02e6810c。 | 已注释 | — |
| [0x2e681e6](0x2e681e6.c) | `FUN_ram_02e681e6` | 将调用转交给 FUN\_ram\_02e681b6。 | 已注释 | — |
| [0x2e681fa](0x2e681fa.c) | `FUN_ram_02e681fa` | 功能未能确认；检查 uVar8 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e6869e](0x2e6869e.c) | `FUN_ram_02e6869e` | 功能未能确认；可见调用方 switchD\_ram:02ddbd80::default。 | 待确认 | — |
| [0x2e686d0](0x2e686d0.c) | `FUN_ram_02e686d0` | 功能未能确认；检查条件 param\_4 == 0。 | 待确认 | — |
| [0x2e68770](0x2e68770.c) | `FUN_ram_02e68770` | 将调用转交给 FUN\_ram\_02e686d0。 | 已注释 | — |
| [0x2e68798](0x2e68798.c) | `FUN_ram_02e68798` | 将调用转交给 FUN\_ram\_02e68770。 | 已注释 | — |
| [0x2e687a6](0x2e687a6.c) | `FUN_ram_02e687a6` | 将调用转交给 FUN\_ram\_02e6db7e，不传入参数。 | 已注释 | — |
| [0x2e687b2](0x2e687b2.c) | `FUN_ram_02e687b2` | 功能未能确认。 | 待确认 | — |
| [0x2e687c4](0x2e687c4.c) | `FUN_ram_02e687c4` | 功能未能确认；调用 FUN\_ram\_02e698c2。 | 待确认 | — |
| [0x2e687de](0x2e687de.c) | `FUN_ram_02e687de` | 将调用转交给 FUN\_ram\_02e687b2，不传入参数。 | 已注释 | — |
| [0x2e687ea](0x2e687ea.c) | `FUN_ram_02e687ea` | 功能未能确认；调用 FUN\_ram\_02e687c4。 | 待确认 | — |
| [0x2e687fe](0x2e687fe.c) | `FUN_ram_02e687fe` | 功能未能确认；调用 FUN\_ram\_02e68cb2。 | 待确认 | — |
| [0x2e6883c](0x2e6883c.c) | `FUN_ram_02e6883c` | 将调用转交给 FUN\_ram\_02e68ff2，不传入参数。 | 已注释 | — |
| [0x2e68848](0x2e68848.c) | `FUN_ram_02e68848` | 功能未能确认；调用 FUN\_ram\_02e6905c、FUN\_ram\_02e68e24。 | 待确认 | — |
| [0x2e68872](0x2e68872.c) | `FUN_ram_02e68872` | 将调用转交给 FUN\_ram\_02e68f4a，不传入参数。 | 已注释 | — |
| [0x2e6887e](0x2e6887e.c) | `FUN_ram_02e6887e` | 功能未能确认；调用 FUN\_ram\_02e68de4、FUN\_ram\_02e68f7e。 | 待确认 | — |
| [0x2e6889a](0x2e6889a.c) | `FUN_ram_02e6889a` | 将调用转交给 FUN\_ram\_02e6905c，不传入参数。 | 已注释 | — |
| [0x2e688a6](0x2e688a6.c) | `FUN_ram_02e688a6` | 功能未能确认；调用 FUN\_ram\_02e69698。 | 待确认 | — |
| [0x2e688b8](0x2e688b8.c) | `FUN_ram_02e688b8` | 功能未能确认。 | 待确认 | — |
| [0x2e688c4](0x2e688c4.c) | `FUN_ram_02e688c4` | 将调用转交给 FUN\_ram\_02e690dc，不传入参数。 | 已注释 | — |
| [0x2e688d0](0x2e688d0.c) | `FUN_ram_02e688d0` | 功能未能确认。 | 待确认 | — |
| [0x2e688e8](0x2e688e8.c) | `FUN_ram_02e688e8` | 功能未能确认；调用 FUN\_ram\_02e69172。 | 待确认 | — |
| [0x2e688fa](0x2e688fa.c) | `FUN_ram_02e688fa` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e68904](0x2e68904.c) | `FUN_ram_02e68904` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2e6890e](0x2e6890e.c) | `FUN_ram_02e6890e` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e68980](0x2e68980.c) | `FUN_ram_02e68980` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e687c4。 | 待确认 | — |
| [0x2e689d4](0x2e689d4.c) | `FUN_ram_02e689d4` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e687c4。 | 待确认 | — |
| [0x2e68a32](0x2e68a32.c) | `FUN_ram_02e68a32` | 功能未能确认；调用 FUN\_ram\_02e692e0。 | 待确认 | — |
| [0x2e68a6e](0x2e68a6e.c) | `FUN_ram_02e68a6e` | 将调用转交给 FUN\_ram\_02e693de，不传入参数。 | 已注释 | — |
| [0x2e68a7a](0x2e68a7a.c) | `FUN_ram_02e68a7a` | 将调用转交给 FUN\_ram\_02e69464，不传入参数。 | 已注释 | — |
| [0x2e68a86](0x2e68a86.c) | `FUN_ram_02e68a86` | 将调用转交给 FUN\_ram\_02e69492，不传入参数。 | 已注释 | — |
| [0x2e68a92](0x2e68a92.c) | `FUN_ram_02e68a92` | 将调用转交给 FUN\_ram\_02e694b2，不传入参数。 | 已注释 | — |
| [0x2e68a9e](0x2e68a9e.c) | `FUN_ram_02e68a9e` | 将调用转交给 FUN\_ram\_02e694d2，不传入参数。 | 已注释 | — |
| [0x2e68aaa](0x2e68aaa.c) | `FUN_ram_02e68aaa` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x2e68ab4](0x2e68ab4.c) | `FUN_ram_02e68ab4` | 功能未能确认。 | 待确认 | — |
| [0x2e68ac0](0x2e68ac0.c) | `FUN_ram_02e68ac0` | 功能未能确认。 | 待确认 | — |
| [0x2e68ad0](0x2e68ad0.c) | `FUN_ram_02e68ad0` | 功能未能确认；调用 FUN\_ram\_02e7091e。 | 待确认 | — |
| [0x2e68afe](0x2e68afe.c) | `FUN_ram_02e68afe` | 将调用转交给 FUN\_ram\_02e70b4e，不传入参数。 | 已注释 | — |
| [0x2e68b0a](0x2e68b0a.c) | `FUN_ram_02e68b0a` | 将调用转交给 FUN\_ram\_02e70a2a，不传入参数。 | 已注释 | — |
| [0x2e68b16](0x2e68b16.c) | `FUN_ram_02e68b16` | 将调用转交给 FUN\_ram\_02e70b02，不传入参数。 | 已注释 | — |
| [0x2e68b22](0x2e68b22.c) | `FUN_ram_02e68b22` | 将调用转交给 FUN\_ram\_02e70b2e，不传入参数。 | 已注释 | — |
| [0x2e68b2e](0x2e68b2e.c) | `FUN_ram_02e68b2e` | 将调用转交给 FUN\_ram\_02e69abc，不传入参数。 | 已注释 | — |
| [0x2e68b3a](0x2e68b3a.c) | `FUN_ram_02e68b3a` | 将调用转交给 FUN\_ram\_02e69aca，不传入参数。 | 已注释 | — |
| [0x2e68b46](0x2e68b46.c) | `FUN_ram_02e68b46` | 将调用转交给 FUN\_ram\_02e69af0，不传入参数。 | 已注释 | — |
| [0x2e68b52](0x2e68b52.c) | `FUN_ram_02e68b52` | 将调用转交给 FUN\_ram\_02e69b5e，不传入参数。 | 已注释 | — |
| [0x2e68b5e](0x2e68b5e.c) | `FUN_ram_02e68b5e` | 将调用转交给 FUN\_ram\_02e69c1a，不传入参数。 | 已注释 | — |
| [0x2e68b6a](0x2e68b6a.c) | `FUN_ram_02e68b6a` | 将调用转交给 FUN\_ram\_02e69c3e，不传入参数。 | 已注释 | — |
| [0x2e68b76](0x2e68b76.c) | `FUN_ram_02e68b76` | 将调用转交给 FUN\_ram\_02e69c70。 | 已注释 | — |
| [0x2e68b84](0x2e68b84.c) | `FUN_ram_02e68b84` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x2e68b8e](0x2e68b8e.c) | `FUN_ram_02e68b8e` | 将调用转交给 FUN\_ram\_02e69d74，不传入参数。 | 已注释 | — |
| [0x2e68b9a](0x2e68b9a.c) | `FUN_ram_02e68b9a` | 将调用转交给 FUN\_ram\_02e69d88，不传入参数。 | 已注释 | — |
| [0x2e68ba6](0x2e68ba6.c) | `FUN_ram_02e68ba6` | 将调用转交给 FUN\_ram\_02e69da0，不传入参数。 | 已注释 | — |
| [0x2e68bb2](0x2e68bb2.c) | `FUN_ram_02e68bb2` | 将调用转交给 FUN\_ram\_02e69e6a，不传入参数。 | 已注释 | — |
| [0x2e68bbe](0x2e68bbe.c) | `FUN_ram_02e68bbe` | 将调用转交给 FUN\_ram\_02e69eae，不传入参数。 | 已注释 | — |
| [0x2e68bca](0x2e68bca.c) | `FUN_ram_02e68bca` | 将调用转交给 FUN\_ram\_02e69f24，不传入参数。 | 已注释 | — |
| [0x2e68bd6](0x2e68bd6.c) | `FUN_ram_02e68bd6` | 将调用转交给 FUN\_ram\_02e69f32。 | 已注释 | — |
| [0x2e68be4](0x2e68be4.c) | `FUN_ram_02e68be4` | 将调用转交给 FUN\_ram\_02e69fba，不传入参数。 | 已注释 | — |
| [0x2e68bf0](0x2e68bf0.c) | `FUN_ram_02e68bf0` | 将调用转交给 FUN\_ram\_02e69fe6，不传入参数。 | 已注释 | — |
| [0x2e68bfc](0x2e68bfc.c) | `FUN_ram_02e68bfc` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e68c0e](0x2e68c0e.c) | `FUN_ram_02e68c0e` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e68c28](0x2e68c28.c) | `FUN_ram_02e68c28` | 功能未能确认；可见对 dsb 的调用。 | 待确认 | — |
| [0x2e68c3c](0x2e68c3c.c) | `FUN_ram_02e68c3c` | 功能未能确认；调用 FUN\_ram\_02e6d34a。 | 待确认 | — |
| [0x2e68c56](0x2e68c56.c) | `FUN_ram_02e68c56` | 功能未能确认；调用 FUN\_ram\_02e70a2a。 | 待确认 | — |
| [0x2e68c84](0x2e68c84.c) | `FUN_ram_02e68c84` | 功能未能确认；调用 FUN\_ram\_02e70b2e。 | 待确认 | — |
| [0x2e68c98](0x2e68c98.c) | `FUN_ram_02e68c98` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e68cb2](0x2e68cb2.c) | `FUN_ram_02e68cb2` | 功能未能确认；调用 FUN\_ram\_02e699c2、FUN\_ram\_02e7091e。 | 待确认 | — |
| [0x2e68de4](0x2e68de4.c) | `FUN_ram_02e68de4` | 功能未能确认；检查条件 param\_1\[0x12\] == 0。 | 待确认 | — |
| [0x2e68e24](0x2e68e24.c) | `FUN_ram_02e68e24` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x5c 处的操作。 | 待确认 | — |
| [0x2e68e86](0x2e68e86.c) | `FUN_ram_02e68e86` | 功能未能确认；调用 FUN\_ram\_02e68e24。 | 待确认 | — |
| [0x2e68e96](0x2e68e96.c) | `FUN_ram_02e68e96` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e695a6。 | 待确认 | — |
| [0x2e68ec4](0x2e68ec4.c) | `FUN_ram_02e68ec4` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e68c98。 | 待确认 | — |
| [0x2e68f00](0x2e68f00.c) | `FUN_ram_02e68f00` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e68f4a](0x2e68f4a.c) | `FUN_ram_02e68f4a` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e695a6。 | 待确认 | — |
| [0x2e68f7e](0x2e68f7e.c) | `FUN_ram_02e68f7e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2e68fbe](0x2e68fbe.c) | `FUN_ram_02e68fbe` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x50 处的操作。 | 待确认 | — |
| [0x2e68ff2](0x2e68ff2.c) | `FUN_ram_02e68ff2` | 功能未能确认；可见将 0x10 写入 iVar1 偏移 0x4c 处的操作。 | 待确认 | — |
| [0x2e6903c](0x2e6903c.c) | `FUN_ram_02e6903c` | 功能未能确认；通过 param\_1 + 0x10 处的函数指针间接调用。 | 待确认 | — |
| [0x2e6905c](0x2e6905c.c) | `FUN_ram_02e6905c` | 功能未能确认；根据 \*(undefined4 \*)(param\_1 + 0x90) 分派处理分支。 | 待确认 | — |
| [0x2e690dc](0x2e690dc.c) | `FUN_ram_02e690dc` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 0x24 处的操作。 | 待确认 | — |
| [0x2e69172](0x2e69172.c) | `FUN_ram_02e69172` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e68e96。 | 待确认 | — |
| [0x2e691b4](0x2e691b4.c) | `FUN_ram_02e691b4` | 功能未能确认；调用 FUN\_ram\_02e69278。 | 待确认 | — |
| [0x2e691cc](0x2e691cc.c) | `FUN_ram_02e691cc` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e6d09e。 | 待确认 | — |
| [0x2e69200](0x2e69200.c) | `FUN_ram_02e69200` | 功能未能确认；调用 FUN\_ram\_02e68cb2、FUN\_ram\_02e69600。 | 待确认 | — |
| [0x2e6924e](0x2e6924e.c) | `FUN_ram_02e6924e` | 功能未能确认；调用 FUN\_ram\_02e69200、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e69270](0x2e69270.c) | `FUN_ram_02e69270` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e69278](0x2e69278.c) | `FUN_ram_02e69278` | 通过函数指针 \*param\_1 转发调用。 | 已注释 | — |
| [0x2e69286](0x2e69286.c) | `FUN_ram_02e69286` | 功能未能确认；调用 FUN\_ram\_02e691b4。 | 待确认 | — |
| [0x2e692a6](0x2e692a6.c) | `FUN_ram_02e692a6` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e692c0](0x2e692c0.c) | `FUN_ram_02e692c0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e692c8](0x2e692c8.c) | `FUN_ram_02e692c8` | 功能未能确认。 | 待确认 | — |
| [0x2e692d4](0x2e692d4.c) | `FUN_ram_02e692d4` | 功能未能确认。 | 待确认 | — |
| [0x2e692e0](0x2e692e0.c) | `FUN_ram_02e692e0` | 功能未能确认。 | 待确认 | — |
| [0x2e692f8](0x2e692f8.c) | `FUN_ram_02e692f8` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e6935a](0x2e6935a.c) | `FUN_ram_02e6935a` | 将调用转交给 FUN\_ram\_02e692f8，不传入参数。 | 已注释 | — |
| [0x2e69366](0x2e69366.c) | `FUN_ram_02e69366` | 将调用转交给 FUN\_ram\_02d10b0c，不传入参数。 | 已注释 | — |
| [0x2e69372](0x2e69372.c) | `FUN_ram_02e69372` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e693a8](0x2e693a8.c) | `FUN_ram_02e693a8` | 功能未能确认；调用 FUN\_ram\_02e69372、FUN\_ram\_02e698c2。 | 待确认 | — |
| [0x2e693de](0x2e693de.c) | `FUN_ram_02e693de` | 功能未能确认；调用 FUN\_ram\_02e6df34。 | 待确认 | — |
| [0x2e69420](0x2e69420.c) | `FUN_ram_02e69420` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e69458](0x2e69458.c) | `FUN_ram_02e69458` | 将调用转交给 FUN\_ram\_02e69420，不传入参数。 | 已注释 | — |
| [0x2e69464](0x2e69464.c) | `FUN_ram_02e69464` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e69492](0x2e69492.c) | `FUN_ram_02e69492` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e694b2](0x2e694b2.c) | `FUN_ram_02e694b2` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e694d2](0x2e694d2.c) | `FUN_ram_02e694d2` | 将调用转交给 FUN\_ram\_02e6deb6，不传入参数。 | 已注释 | — |
| [0x2e694de](0x2e694de.c) | `FUN_ram_02e694de` | 功能未能确认；调用 FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e694fe](0x2e694fe.c) | `FUN_ram_02e694fe` | 功能未能确认。 | 待确认 | — |
| [0x2e69524](0x2e69524.c) | `FUN_ram_02e69524` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2e69540](0x2e69540.c) | `FUN_ram_02e69540` | 功能未能确认；调用 FUN\_ram\_02e694fe。 | 待确认 | — |
| [0x2e69562](0x2e69562.c) | `FUN_ram_02e69562` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6958c](0x2e6958c.c) | `FUN_ram_02e6958c` | 功能未能确认；调用 FUN\_ram\_02e6d09e。 | 待确认 | — |
| [0x2e695a6](0x2e695a6.c) | `FUN_ram_02e695a6` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e695d8](0x2e695d8.c) | `FUN_ram_02e695d8` | 功能未能确认。 | 待确认 | — |
| [0x2e69600](0x2e69600.c) | `FUN_ram_02e69600` | 功能未能确认；调用 FUN\_ram\_02e68f7e。 | 待确认 | — |
| [0x2e69616](0x2e69616.c) | `FUN_ram_02e69616` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6961e](0x2e6961e.c) | `FUN_ram_02e6961e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e69626](0x2e69626.c) | `FUN_ram_02e69626` | 功能未能确认。 | 待确认 | — |
| [0x2e6966c](0x2e6966c.c) | `FUN_ram_02e6966c` | 功能未能确认；调用 FUN\_ram\_02e69626。 | 待确认 | — |
| [0x2e69686](0x2e69686.c) | `FUN_ram_02e69686` | 功能未能确认；可见将 param\_2 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2e69698](0x2e69698.c) | `FUN_ram_02e69698` | 功能未能确认；可见将 5 写入 iVar1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e696e4](0x2e696e4.c) | `FUN_ram_02e696e4` | 功能未能确认；可见将 param\_1 写入 param\_2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e697a0](0x2e697a0.c) | `FUN_ram_02e697a0` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e697b8](0x2e697b8.c) | `FUN_ram_02e697b8` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e697d6](0x2e697d6.c) | `FUN_ram_02e697d6` | 功能未能确认；可见将 5 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e69824](0x2e69824.c) | `FUN_ram_02e69824` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6982c](0x2e6982c.c) | `FUN_ram_02e6982c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e69866](0x2e69866.c) | `FUN_ram_02e69866` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e698c2](0x2e698c2.c) | `FUN_ram_02e698c2` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2e6996e](0x2e6996e.c) | `FUN_ram_02e6996e` | 功能未能确认；可见将 5 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e69996](0x2e69996.c) | `FUN_ram_02e69996` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e699b6](0x2e699b6.c) | `FUN_ram_02e699b6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e699c2](0x2e699c2.c) | `FUN_ram_02e699c2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e699e2](0x2e699e2.c) | `FUN_ram_02e699e2` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x2c 处的操作。 | 待确认 | — |
| [0x2e69a12](0x2e69a12.c) | `FUN_ram_02e69a12` | 功能未能确认；检查条件 \*param\_3 == 0。 | 待确认 | — |
| [0x2e69a2a](0x2e69a2a.c) | `FUN_ram_02e69a2a` | 功能未能确认；调用 FUN\_ram\_02e690dc。 | 待确认 | — |
| [0x2e69a54](0x2e69a54.c) | `FUN_ram_02e69a54` | 将调用转交给 FUN\_ram\_02e699e2。 | 已注释 | — |
| [0x2e69a66](0x2e69a66.c) | `FUN_ram_02e69a66` | 将调用转交给 FUN\_ram\_02e69a12，不传入参数。 | 已注释 | — |
| [0x2e69a72](0x2e69a72.c) | `FUN_ram_02e69a72` | 将调用转交给 FUN\_ram\_02e69a2a，不传入参数。 | 已注释 | — |
| [0x2e69a7e](0x2e69a7e.c) | `FUN_ram_02e69a7e` | 将调用转交给 FUN\_ram\_02e699e2。 | 已注释 | — |
| [0x2e69a8c](0x2e69a8c.c) | `FUN_ram_02e69a8c` | 将调用转交给 FUN\_ram\_02e69a2a，不传入参数。 | 已注释 | — |
| [0x2e69a98](0x2e69a98.c) | `FUN_ram_02e69a98` | 功能未能确认；调用 FUN\_ram\_02e69562、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e69abc](0x2e69abc.c) | `FUN_ram_02e69abc` | 功能未能确认。 | 待确认 | — |
| [0x2e69aca](0x2e69aca.c) | `FUN_ram_02e69aca` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2e69af0](0x2e69af0.c) | `FUN_ram_02e69af0` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e68e96。 | 待确认 | — |
| [0x2e69b5e](0x2e69b5e.c) | `FUN_ram_02e69b5e` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e70a2a。 | 待确认 | — |
| [0x2e69c1a](0x2e69c1a.c) | `FUN_ram_02e69c1a` | 功能未能确认；可见返回表达式 0 &lt; iVar1。 | 待确认 | — |
| [0x2e69c3e](0x2e69c3e.c) | `FUN_ram_02e69c3e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e69c70](0x2e69c70.c) | `FUN_ram_02e69c70` | 功能未能确认。 | 待确认 | — |
| [0x2e69c7e](0x2e69c7e.c) | `FUN_ram_02e69c7e` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e69cba](0x2e69cba.c) | `FUN_ram_02e69cba` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e687c4。 | 待确认 | — |
| [0x2e69cd4](0x2e69cd4.c) | `FUN_ram_02e69cd4` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e69d74](0x2e69d74.c) | `FUN_ram_02e69d74` | 功能未能确认；可见将 0 写入 param\_1 偏移 8 处的操作。 | 待确认 | — |
| [0x2e69d88](0x2e69d88.c) | `FUN_ram_02e69d88` | 功能未能确认；调用 FUN\_ram\_02e694fe。 | 待确认 | — |
| [0x2e69da0](0x2e69da0.c) | `FUN_ram_02e69da0` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e69a7e。 | 待确认 | — |
| [0x2e69e6a](0x2e69e6a.c) | `FUN_ram_02e69e6a` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e69a7e。 | 待确认 | — |
| [0x2e69eae](0x2e69eae.c) | `FUN_ram_02e69eae` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e69f24](0x2e69f24.c) | `FUN_ram_02e69f24` | 功能未能确认。 | 待确认 | — |
| [0x2e69f32](0x2e69f32.c) | `FUN_ram_02e69f32` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e69eae。 | 待确认 | — |
| [0x2e69fba](0x2e69fba.c) | `FUN_ram_02e69fba` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e69fe6](0x2e69fe6.c) | `FUN_ram_02e69fe6` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e6a016](0x2e6a016.c) | `FUN_ram_02e6a016` | 功能未能确认；调用 FUN\_ram\_02e71650。 | 待确认 | — |
| [0x2e6a03c](0x2e6a03c.c) | `FUN_ram_02e6a03c` | 将调用转交给 FUN\_ram\_02e716b2，不传入参数。 | 已注释 | — |
| [0x2e6a048](0x2e6a048.c) | `FUN_ram_02e6a048` | 将调用转交给 FUN\_ram\_02e716f0，不传入参数。 | 已注释 | — |
| [0x2e6a054](0x2e6a054.c) | `FUN_ram_02e6a054` | 将调用转交给 FUN\_ram\_02e71772，不传入参数。 | 已注释 | — |
| [0x2e6a060](0x2e6a060.c) | `FUN_ram_02e6a060` | 将调用转交给 FUN\_ram\_02e71830，不传入参数。 | 已注释 | — |
| [0x2e6a06c](0x2e6a06c.c) | `FUN_ram_02e6a06c` | 将调用转交给 FUN\_ram\_02e71942。 | 已注释 | — |
| [0x2e6a07a](0x2e6a07a.c) | `FUN_ram_02e6a07a` | 功能未能确认；调用 FUN\_ram\_02e713ec。 | 待确认 | — |
| [0x2e6a0a8](0x2e6a0a8.c) | `FUN_ram_02e6a0a8` | 将调用转交给 FUN\_ram\_02e71476，不传入参数。 | 已注释 | — |
| [0x2e6a0b4](0x2e6a0b4.c) | `FUN_ram_02e6a0b4` | 将调用转交给 FUN\_ram\_02e714c4，不传入参数。 | 已注释 | — |
| [0x2e6a0c0](0x2e6a0c0.c) | `FUN_ram_02e6a0c0` | 将调用转交给 FUN\_ram\_02e714fa，不传入参数。 | 已注释 | — |
| [0x2e6a0cc](0x2e6a0cc.c) | `FUN_ram_02e6a0cc` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e6a10c](0x2e6a10c.c) | `FUN_ram_02e6a10c` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e687b2。 | 待确认 | — |
| [0x2e6a1a0](0x2e6a1a0.c) | `FUN_ram_02e6a1a0` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e6a23e](0x2e6a23e.c) | `FUN_ram_02e6a23e` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e6a256](0x2e6a256.c) | `FUN_ram_02e6a256` | 功能未能确认；检查条件 param\_1 == 0。 | 待确认 | — |
| [0x2e6a2c8](0x2e6a2c8.c) | `FUN_ram_02e6a2c8` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e6a318](0x2e6a318.c) | `FUN_ram_02e6a318` | 功能未能确认；调用 FUN\_ram\_02e70c34、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e6a352](0x2e6a352.c) | `FUN_ram_02e6a352` | 功能未能确认；调用 FUN\_ram\_02e71980、FUN\_ram\_02e6cea4。 | 待确认 | — |
| [0x2e6a3d8](0x2e6a3d8.c) | `FUN_ram_02e6a3d8` | 将调用转交给 FUN\_ram\_02e6aa7e，不传入参数。 | 已注释 | — |
| [0x2e6a3fa](0x2e6a3fa.c) | `FUN_ram_02e6a3fa` | 功能未能确认；调用 FUN\_ram\_02e6aa7e。 | 待确认 | — |
| [0x2e6a42c](0x2e6a42c.c) | `FUN_ram_02e6a42c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6a4b4](0x2e6a4b4.c) | `FUN_ram_02e6a4b4` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6a520](0x2e6a520.c) | `FUN_ram_02e6a520` | 功能未能确认；调用 FUN\_ram\_02e6a4b4、FUN\_ram\_02e69d88。 | 待确认 | — |
| [0x2e6a552](0x2e6a552.c) | `FUN_ram_02e6a552` | 功能未能确认；调用 FUN\_ram\_02e6a520、FUN\_ram\_02e703b6。 | 待确认 | — |
| [0x2e6a56a](0x2e6a56a.c) | `FUN_ram_02e6a56a` | 功能未能确认；调用 FUN\_ram\_02e6a634、FUN\_ram\_02e6a7e0。 | 待确认 | — |
| [0x2e6a5b6](0x2e6a5b6.c) | `FUN_ram_02e6a5b6` | 功能未能确认；调用 FUN\_ram\_02e69d74、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e6a5da](0x2e6a5da.c) | `FUN_ram_02e6a5da` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6a634](0x2e6a634.c) | `FUN_ram_02e6a634` | 功能未能确认；检查条件 param\_2 &lt; 4。 | 待确认 | — |
| [0x2e6a66c](0x2e6a66c.c) | `FUN_ram_02e6a66c` | 功能未能确认；调用 FUN\_ram\_02e6a634、FUN\_ram\_02e6a7e0。 | 待确认 | — |
| [0x2e6a6c0](0x2e6a6c0.c) | `FUN_ram_02e6a6c0` | 功能未能确认；调用 FUN\_ram\_02e6eca4、FUN\_ram\_02e6cea4。 | 待确认 | — |
| [0x2e6a6ec](0x2e6a6ec.c) | `FUN_ram_02e6a6ec` | 功能未能确认；根据 param\_3 分派处理分支。 | 待确认 | — |
| [0x2e6a7e0](0x2e6a7e0.c) | `FUN_ram_02e6a7e0` | 功能未能确认；调用 FUN\_ram\_02e6a9f0、FUN\_ram\_02e69d74。 | 待确认 | — |
| [0x2e6a84a](0x2e6a84a.c) | `FUN_ram_02e6a84a` | 功能未能确认；调用 FUN\_ram\_02e6a6c0、FUN\_ram\_02e6ede2。 | 待确认 | — |
| [0x2e6a89e](0x2e6a89e.c) | `FUN_ram_02e6a89e` | 功能未能确认；调用 FUN\_ram\_02e6a42c、FUN\_ram\_02e69eae。 | 待确认 | — |
| [0x2e6a9f0](0x2e6a9f0.c) | `FUN_ram_02e6a9f0` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e6aa42](0x2e6aa42.c) | `FUN_ram_02e6aa42` | 直接返回常量 0。 | 已注释 | — |
| [0x2e6aa4c](0x2e6aa4c.c) | `FUN_ram_02e6aa4c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6aa54](0x2e6aa54.c) | `FUN_ram_02e6aa54` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e6aa72](0x2e6aa72.c) | `FUN_ram_02e6aa72` | 将调用转交给 FUN\_ram\_02e703b6，不传入参数。 | 已注释 | — |
| [0x2e6aa7e](0x2e6aa7e.c) | `FUN_ram_02e6aa7e` | 功能未能确认；调用 FUN\_ram\_02e6ad7c。 | 待确认 | — |
| [0x2e6aab0](0x2e6aab0.c) | `FUN_ram_02e6aab0` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6ab26](0x2e6ab26.c) | `FUN_ram_02e6ab26` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6abba](0x2e6abba.c) | `FUN_ram_02e6abba` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6ac52](0x2e6ac52.c) | `FUN_ram_02e6ac52` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6acb8](0x2e6acb8.c) | `FUN_ram_02e6acb8` | 功能未能确认；调用 FUN\_ram\_02d13d10、FUN\_ram\_02d14c64。 | 待确认 | — |
| [0x2e6ad7c](0x2e6ad7c.c) | `FUN_ram_02e6ad7c` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6bdbc](0x2e6bdbc.c) | `FUN_ram_02e6bdbc` | 功能未能确认。 | 待确认 | — |
| [0x2e6bdf8](0x2e6bdf8.c) | `FUN_ram_02e6bdf8` | 功能未能确认；调用 FUN\_ram\_02e6bdbc。 | 待确认 | — |
| [0x2e6be08](0x2e6be08.c) | `FUN_ram_02e6be08` | 功能未能确认。 | 待确认 | — |
| [0x2e6be14](0x2e6be14.c) | `FUN_ram_02e6be14` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e6bf2e](0x2e6bf2e.c) | `FUN_ram_02e6bf2e` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e6c028](0x2e6c028.c) | `FUN_ram_02e6c028` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c046](0x2e6c046.c) | `FUN_ram_02e6c046` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c066](0x2e6c066.c) | `FUN_ram_02e6c066` | 功能未能确认。 | 待确认 | — |
| [0x2e6c0a2](0x2e6c0a2.c) | `FUN_ram_02e6c0a2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c0cc](0x2e6c0cc.c) | `FUN_ram_02e6c0cc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c0e8](0x2e6c0e8.c) | `FUN_ram_02e6c0e8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c108](0x2e6c108.c) | `FUN_ram_02e6c108` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c11e](0x2e6c11e.c) | `FUN_ram_02e6c11e` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e6c14e](0x2e6c14e.c) | `FUN_ram_02e6c14e` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c17e](0x2e6c17e.c) | `FUN_ram_02e6c17e` | 功能未能确认。 | 待确认 | — |
| [0x2e6c19e](0x2e6c19e.c) | `FUN_ram_02e6c19e` | 功能未能确认。 | 待确认 | — |
| [0x2e6c1d8](0x2e6c1d8.c) | `FUN_ram_02e6c1d8` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6c226](0x2e6c226.c) | `FUN_ram_02e6c226` | 功能未能确认；调用 FUN\_ram\_02e69da0、FUN\_ram\_02e691cc。 | 待确认 | — |
| [0x2e6c27e](0x2e6c27e.c) | `FUN_ram_02e6c27e` | 功能未能确认；调用 FUN\_ram\_02e69d74、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e6c2a2](0x2e6c2a2.c) | `FUN_ram_02e6c2a2` | 功能未能确认。 | 待确认 | — |
| [0x2e6c2b6](0x2e6c2b6.c) | `FUN_ram_02e6c2b6` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e6c310](0x2e6c310.c) | `FUN_ram_02e6c310` | 功能未能确认；调用 FUN\_ram\_02d1445c。 | 待确认 | — |
| [0x2e6c3c2](0x2e6c3c2.c) | `FUN_ram_02e6c3c2` | 功能未能确认；检查条件 param\_3 &lt; 0xc351。 | 待确认 | — |
| [0x2e6c4ea](0x2e6c4ea.c) | `FUN_ram_02e6c4ea` | 功能未能确认；调用 FUN\_ram\_02e71cc8、FUN\_ram\_02d14b68。 | 待确认 | — |
| [0x2e6c5e0](0x2e6c5e0.c) | `FUN_ram_02e6c5e0` | 功能未能确认；调用 FUN\_ram\_02e71dba、FUN\_ram\_02d14b68。 | 待确认 | — |
| [0x2e6ca20](0x2e6ca20.c) | `FUN_ram_02e6ca20` | 功能未能确认；调用 FUN\_ram\_02d12fe8、FUN\_ram\_02d13d84。 | 待确认 | — |
| [0x2e6cb4c](0x2e6cb4c.c) | `FUN_ram_02e6cb4c` | 功能未能确认；调用 FUN\_ram\_02e72d3c、FUN\_ram\_02d1445c。 | 待确认 | — |
| [0x2e6cbc8](0x2e6cbc8.c) | `FUN_ram_02e6cbc8` | 功能未能确认；调用 FUN\_ram\_02d12fe8、FUN\_ram\_02d13d84。 | 待确认 | — |
| [0x2e6ccea](0x2e6ccea.c) | `FUN_ram_02e6ccea` | 功能未能确认；调用 FUN\_ram\_02e73650、FUN\_ram\_02d1445c。 | 待确认 | — |
| [0x2e6cd8c](0x2e6cd8c.c) | `FUN_ram_02e6cd8c` | 功能未能确认；检查条件 param\_2 &lt; 0xc351。 | 待确认 | — |
| [0x2e6ce68](0x2e6ce68.c) | `FUN_ram_02e6ce68` | 功能未能确认；调用 FUN\_ram\_02e6ce8c。 | 待确认 | — |
| [0x2e6ce7c](0x2e6ce7c.c) | `FUN_ram_02e6ce7c` | 功能未能确认；调用 FUN\_ram\_02e6ce68。 | 待确认 | — |
| [0x2e6ce8c](0x2e6ce8c.c) | `FUN_ram_02e6ce8c` | 功能未能确认。 | 待确认 | — |
| [0x2e6cea4](0x2e6cea4.c) | `FUN_ram_02e6cea4` | 功能未能确认。 | 待确认 | — |
| [0x2e6ceb8](0x2e6ceb8.c) | `FUN_ram_02e6ceb8` | 功能未能确认。 | 待确认 | — |
| [0x2e6cec4](0x2e6cec4.c) | `FUN_ram_02e6cec4` | 功能未能确认；检查条件 param\_1 &lt; 0x40000000。 | 待确认 | — |
| [0x2e6cef2](0x2e6cef2.c) | `FUN_ram_02e6cef2` | 功能未能确认；调用 FUN\_ram\_02e6cec4。 | 待确认 | — |
| [0x2e6cf24](0x2e6cf24.c) | `FUN_ram_02e6cf24` | 功能未能确认；调用 FUN\_ram\_02e6cef2。 | 待确认 | — |
| [0x2e6cfae](0x2e6cfae.c) | `FUN_ram_02e6cfae` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e6d016](0x2e6d016.c) | `FUN_ram_02e6d016` | 功能未能确认；调用 FUN\_ram\_02d10ba6。 | 待确认 | — |
| [0x2e6d072](0x2e6d072.c) | `FUN_ram_02e6d072` | 功能未能确认；可见调用方 firmware\_entry。 | 待确认 | — |
| [0x2e6d082](0x2e6d082.c) | `FUN_ram_02e6d082` | 功能未能确认；可见调用方 firmware\_entry。 | 待确认 | — |
| [0x2e6d09e](0x2e6d09e.c) | `FUN_ram_02e6d09e` | 功能未能确认。 | 待确认 | — |
| [0x2e6d0c6](0x2e6d0c6.c) | `FUN_ram_02e6d0c6` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d17e](0x2e6d17e.c) | `FUN_ram_02e6d17e` | 功能未能确认；检查条件 param\_1 == 7。 | 待确认 | — |
| [0x2e6d1b0](0x2e6d1b0.c) | `FUN_ram_02e6d1b0` | 功能未能确认；检查条件 param\_1 &lt; 10。 | 待确认 | — |
| [0x2e6d298](0x2e6d298.c) | `FUN_ram_02e6d298` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e6d30a](0x2e6d30a.c) | `FUN_ram_02e6d30a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d330](0x2e6d330.c) | `FUN_ram_02e6d330` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d34a](0x2e6d34a.c) | `FUN_ram_02e6d34a` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6d352](0x2e6d352.c) | `FUN_ram_02e6d352` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6d35a](0x2e6d35a.c) | `FUN_ram_02e6d35a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d484](0x2e6d484.c) | `FUN_ram_02e6d484` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e6d4d8](0x2e6d4d8.c) | `FUN_ram_02e6d4d8` | 功能未能确认；根据 param\_1 分派处理分支。 | 待确认 | — |
| [0x2e6d530](0x2e6d530.c) | `FUN_ram_02e6d530` | 功能未能确认；调用 FUN\_ram\_02e6d484。 | 待确认 | — |
| [0x2e6d54e](0x2e6d54e.c) | `FUN_ram_02e6d54e` | 功能未能确认；调用 FUN\_ram\_02e6d4d8、FUN\_ram\_02e6d484。 | 待确认 | — |
| [0x2e6d5e4](0x2e6d5e4.c) | `FUN_ram_02e6d5e4` | 功能未能确认；根据 iVar5 分派处理分支。 | 待确认 | — |
| [0x2e6d714](0x2e6d714.c) | `FUN_ram_02e6d714` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e6d530。 | 待确认 | — |
| [0x2e6d748](0x2e6d748.c) | `FUN_ram_02e6d748` | 功能未能确认；调用 FUN\_ram\_02e6869e、FUN\_ram\_02e6d5e4。 | 待确认 | — |
| [0x2e6d77c](0x2e6d77c.c) | `FUN_ram_02e6d77c` | 功能未能确认；调用 FUN\_ram\_02e6d54e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d7a8](0x2e6d7a8.c) | `FUN_ram_02e6d7a8` | 功能未能确认；调用 FUN\_ram\_02e6d54e、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d800](0x2e6d800.c) | `FUN_ram_02e6d800` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2e6d8ba](0x2e6d8ba.c) | `FUN_ram_02e6d8ba` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6d922](0x2e6d922.c) | `FUN_ram_02e6d922` | 功能未能确认。 | 待确认 | — |
| [0x2e6d934](0x2e6d934.c) | `FUN_ram_02e6d934` | 功能未能确认；检查条件 param\_2 == 10。 | 待确认 | — |
| [0x2e6d95a](0x2e6d95a.c) | `FUN_ram_02e6d95a` | 功能未能确认；调用 FUN\_ram\_02e6d934。 | 待确认 | — |
| [0x2e6d982](0x2e6d982.c) | `FUN_ram_02e6d982` | 功能未能确认；调用 FUN\_ram\_02e6df3c。 | 待确认 | — |
| [0x2e6d9e2](0x2e6d9e2.c) | `FUN_ram_02e6d9e2` | 功能未能确认；调用 FUN\_ram\_02e6d922、FUN\_ram\_02e6de68。 | 待确认 | — |
| [0x2e6da7a](0x2e6da7a.c) | `FUN_ram_02e6da7a` | 功能未能确认；调用 FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6daa4](0x2e6daa4.c) | `FUN_ram_02e6daa4` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6daf2](0x2e6daf2.c) | `FUN_ram_02e6daf2` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6db18](0x2e6db18.c) | `FUN_ram_02e6db18` | 功能未能确认；调用 FUN\_ram\_02e6daf2。 | 待确认 | — |
| [0x2e6db40](0x2e6db40.c) | `FUN_ram_02e6db40` | 功能未能确认；调用 FUN\_ram\_02e6d9e2。 | 待确认 | — |
| [0x2e6db5a](0x2e6db5a.c) | `FUN_ram_02e6db5a` | 功能未能确认。 | 待确认 | — |
| [0x2e6db7e](0x2e6db7e.c) | `FUN_ram_02e6db7e` | 功能未能确认；调用 FUN\_ram\_02e6d982、FUN\_ram\_02e6da7a。 | 待确认 | — |
| [0x2e6dba4](0x2e6dba4.c) | `FUN_ram_02e6dba4` | 功能未能确认；调用 FUN\_ram\_02e6d934。 | 待确认 | — |
| [0x2e6dbc8](0x2e6dbc8.c) | `FUN_ram_02e6dbc8` | 功能未能确认；调用 FUN\_ram\_02e6daf2。 | 待确认 | — |
| [0x2e6dbee](0x2e6dbee.c) | `FUN_ram_02e6dbee` | 功能未能确认；检查条件 param\_1 != 0xff。 | 待确认 | — |
| [0x2e6dc20](0x2e6dc20.c) | `FUN_ram_02e6dc20` | 功能未能确认。 | 待确认 | — |
| [0x2e6dc3e](0x2e6dc3e.c) | `FUN_ram_02e6dc3e` | 功能未能确认；可见对 dsb 的调用。 | 待确认 | — |
| [0x2e6dc68](0x2e6dc68.c) | `FUN_ram_02e6dc68` | 功能未能确认；调用 FUN\_ram\_02e6dc3e、FUN\_ram\_02e6dddc。 | 待确认 | — |
| [0x2e6dc78](0x2e6dc78.c) | `FUN_ram_02e6dc78` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6dc80](0x2e6dc80.c) | `FUN_ram_02e6dc80` | 功能未能确认；可见对 dsb、isb 的调用。 | 待确认 | — |
| [0x2e6dcf4](0x2e6dcf4.c) | `FUN_ram_02e6dcf4` | 功能未能确认；调用 FUN\_ram\_02e6dedc、FUN\_ram\_02e6869e。 | 待确认 | — |
| [0x2e6dd64](0x2e6dd64.c) | `FUN_ram_02e6dd64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6dd6c](0x2e6dd6c.c) | `FUN_ram_02e6dd6c` | 功能未能确认。 | 待确认 | — |
| [0x2e6dd8a](0x2e6dd8a.c) | `FUN_ram_02e6dd8a` | 功能未能确认；调用 FUN\_ram\_02e6dd6c。 | 待确认 | — |
| [0x2e6dddc](0x2e6dddc.c) | `FUN_ram_02e6dddc` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6de1c](0x2e6de1c.c) | `FUN_ram_02e6de1c` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6de68](0x2e6de68.c) | `FUN_ram_02e6de68` | 功能未能确认。 | 待确认 | — |
| [0x2e6de90](0x2e6de90.c) | `FUN_ram_02e6de90` | 功能未能确认。 | 待确认 | — |
| [0x2e6deb6](0x2e6deb6.c) | `FUN_ram_02e6deb6` | 功能未能确认；可见对 msync 的调用。 | 待确认 | — |
| [0x2e6dedc](0x2e6dedc.c) | `FUN_ram_02e6dedc` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e6df34](0x2e6df34.c) | `FUN_ram_02e6df34` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e6df3c](0x2e6df3c.c) | `FUN_ram_02e6df3c` | 功能未能确认。 | 待确认 | — |
| [0x2e6df74](0x2e6df74.c) | `FUN_ram_02e6df74` | 功能未能确认；可见对 setgie、dsb 的调用。 | 待确认 | — |
| [0x2e6dfbe](0x2e6dfbe.c) | `FUN_ram_02e6dfbe` | 功能未能确认；可见对 syscall、cctl 的调用。 | 待确认 | — |
| [0x2e6dfdc](0x2e6dfdc.c) | `FUN_ram_02e6dfdc` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6e016](0x2e6e016.c) | `FUN_ram_02e6e016` | 功能未能确认；可见对 syscall、cctl 的调用。 | 待确认 | — |
| [0x2e6e038](0x2e6e038.c) | `FUN_ram_02e6e038` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6e072](0x2e6e072.c) | `FUN_ram_02e6e072` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e6e0c4](0x2e6e0c4.c) | `FUN_ram_02e6e0c4` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e6e130](0x2e6e130.c) | `FUN_ram_02e6e130` | 将调用转交给 FUN\_ram\_02e68872。 | 已注释 | — |
| [0x2e6e13e](0x2e6e13e.c) | `FUN_ram_02e6e13e` | 功能未能确认；调用 FUN\_ram\_02e687fe、FUN\_ram\_02e68ab4。 | 待确认 | — |
| [0x2e6e20e](0x2e6e20e.c) | `FUN_ram_02e6e20e` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x38 处的操作。 | 待确认 | — |
| [0x2e6e27e](0x2e6e27e.c) | `FUN_ram_02e6e27e` | 将调用转交给 FUN\_ram\_02e68afe。 | 已注释 | — |
| [0x2e6e28e](0x2e6e28e.c) | `FUN_ram_02e6e28e` | 功能未能确认。 | 待确认 | — |
| [0x2e6e2b4](0x2e6e2b4.c) | `FUN_ram_02e6e2b4` | 功能未能确认。 | 待确认 | — |
| [0x2e6e2ca](0x2e6e2ca.c) | `FUN_ram_02e6e2ca` | 功能未能确认；调用 FUN\_ram\_02e698c2。 | 待确认 | — |
| [0x2e6e2fc](0x2e6e2fc.c) | `FUN_ram_02e6e2fc` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e6e35c](0x2e6e35c.c) | `FUN_ram_02e6e35c` | 功能未能确认；调用 FUN\_ram\_02e708da。 | 待确认 | — |
| [0x2e6e3d2](0x2e6e3d2.c) | `FUN_ram_02e6e3d2` | 功能未能确认；检查条件 param\_2 != 0。 | 待确认 | — |
| [0x2e6e440](0x2e6e440.c) | `FUN_ram_02e6e440` | 功能未能确认；调用 FUN\_ram\_02e6e35c、FUN\_ram\_02e6e2fc。 | 待确认 | — |
| [0x2e6e496](0x2e6e496.c) | `FUN_ram_02e6e496` | 功能未能确认；调用 FUN\_ram\_02e6cea4、FUN\_ram\_02e6e3d2。 | 待确认 | — |
| [0x2e6e52e](0x2e6e52e.c) | `FUN_ram_02e6e52e` | 功能未能确认；调用 FUN\_ram\_02e6e496。 | 待确认 | — |
| [0x2e6e550](0x2e6e550.c) | `FUN_ram_02e6e550` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6e580](0x2e6e580.c) | `FUN_ram_02e6e580` | 功能未能确认；可见将 0 写入 puVar2 偏移 1 处的操作。 | 待确认 | — |
| [0x2e6e5c8](0x2e6e5c8.c) | `FUN_ram_02e6e5c8` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e68bbe。 | 待确认 | — |
| [0x2e6e5e6](0x2e6e5e6.c) | `FUN_ram_02e6e5e6` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e68bbe。 | 待确认 | — |
| [0x2e6e62c](0x2e6e62c.c) | `FUN_ram_02e6e62c` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e68bbe。 | 待确认 | — |
| [0x2e6e65e](0x2e6e65e.c) | `FUN_ram_02e6e65e` | 功能未能确认；调用 FUN\_ram\_02e66fbe、FUN\_ram\_02e68ba6。 | 待确认 | — |
| [0x2e6e694](0x2e6e694.c) | `FUN_ram_02e6e694` | 功能未能确认；调用 FUN\_ram\_02e67004、FUN\_ram\_02e68bbe。 | 待确认 | — |
| [0x2e6e6ca](0x2e6e6ca.c) | `FUN_ram_02e6e6ca` | 功能未能确认；通过 param\_1\[3\] + 0x18 处的函数指针间接调用。 | 待确认 | — |
| [0x2e6e706](0x2e6e706.c) | `FUN_ram_02e6e706` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e6e6ca。 | 待确认 | — |
| [0x2e6e730](0x2e6e730.c) | `FUN_ram_02e6e730` | 功能未能确认；调用 FUN\_ram\_02e6e6ca。 | 待确认 | — |
| [0x2e6e75e](0x2e6e75e.c) | `FUN_ram_02e6e75e` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e6e730。 | 待确认 | — |
| [0x2e6e78e](0x2e6e78e.c) | `FUN_ram_02e6e78e` | 功能未能确认；调用 FUN\_ram\_02e68ba6、FUN\_ram\_02e6e730。 | 待确认 | — |
| [0x2e6e7c0](0x2e6e7c0.c) | `FUN_ram_02e6e7c0` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e6e7e8](0x2e6e7e8.c) | `FUN_ram_02e6e7e8` | 功能未能确认；检查 param\_2 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e6e8f2](0x2e6e8f2.c) | `FUN_ram_02e6e8f2` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e66f1c。 | 待确认 | — |
| [0x2e6e970](0x2e6e970.c) | `FUN_ram_02e6e970` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e66f1c。 | 待确认 | — |
| [0x2e6eb0a](0x2e6eb0a.c) | `FUN_ram_02e6eb0a` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e66f1c。 | 待确认 | — |
| [0x2e6eba4](0x2e6eba4.c) | `FUN_ram_02e6eba4` | 功能未能确认；检查条件 param\_3 &lt; 0x11。 | 待确认 | — |
| [0x2e6ec88](0x2e6ec88.c) | `FUN_ram_02e6ec88` | 功能未能确认；调用 FUN\_ram\_02e6eba4。 | 待确认 | — |
| [0x2e6eca4](0x2e6eca4.c) | `FUN_ram_02e6eca4` | 功能未能确认；调用 FUN\_ram\_02e6eba4。 | 待确认 | — |
| [0x2e6ecc0](0x2e6ecc0.c) | `FUN_ram_02e6ecc0` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ed08](0x2e6ed08.c) | `FUN_ram_02e6ed08` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ed7c](0x2e6ed7c.c) | `FUN_ram_02e6ed7c` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ede2](0x2e6ede2.c) | `FUN_ram_02e6ede2` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ee3e](0x2e6ee3e.c) | `FUN_ram_02e6ee3e` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ee9e](0x2e6ee9e.c) | `FUN_ram_02e6ee9e` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ef0a](0x2e6ef0a.c) | `FUN_ram_02e6ef0a` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e62c。 | 待确认 | — |
| [0x2e6ef76](0x2e6ef76.c) | `FUN_ram_02e6ef76` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6e5e6。 | 待确认 | — |
| [0x2e6f05a](0x2e6f05a.c) | `FUN_ram_02e6f05a` | 功能未能确认；调用 FUN\_ram\_02e6e2b4、FUN\_ram\_02e6ecc0。 | 待确认 | — |
| [0x2e6f07e](0x2e6f07e.c) | `FUN_ram_02e6f07e` | 功能未能确认。 | 待确认 | — |
| [0x2e6f08c](0x2e6f08c.c) | `FUN_ram_02e6f08c` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e687c4。 | 待确认 | — |
| [0x2e6f0b4](0x2e6f0b4.c) | `FUN_ram_02e6f0b4` | 功能未能确认；可见将 0 写入 param\_1 偏移 4 处的操作。 | 待确认 | — |
| [0x2e6f0e8](0x2e6f0e8.c) | `FUN_ram_02e6f0e8` | 功能未能确认；调用 FUN\_ram\_02e69c70、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e6f10e](0x2e6f10e.c) | `FUN_ram_02e6f10e` | 功能未能确认；调用 FUN\_ram\_02e6f3a4、FUN\_ram\_02e6f3c4。 | 待确认 | — |
| [0x2e6f188](0x2e6f188.c) | `FUN_ram_02e6f188` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x30 处的操作。 | 待确认 | — |
| [0x2e6f258](0x2e6f258.c) | `FUN_ram_02e6f258` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x14 处的操作。 | 待确认 | — |
| [0x2e6f2ba](0x2e6f2ba.c) | `FUN_ram_02e6f2ba` | 功能未能确认；可见将 0 写入 iVar2 偏移 0x34 处的操作。 | 待确认 | — |
| [0x2e6f314](0x2e6f314.c) | `FUN_ram_02e6f314` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e6f3a4](0x2e6f3a4.c) | `FUN_ram_02e6f3a4` | 将调用转交给 FUN\_ram\_02e6f314。 | 已注释 | — |
| [0x2e6f3c4](0x2e6f3c4.c) | `FUN_ram_02e6f3c4` | 功能未能确认；根据 \*puVar27 分派处理分支。 | 待确认 | — |
| [0x2e6fe4c](0x2e6fe4c.c) | `FUN_ram_02e6fe4c` | 功能未能确认；可见将 0 写入 param\_1 偏移 0x1c 处的操作。 | 待确认 | — |
| [0x2e6fe80](0x2e6fe80.c) | `FUN_ram_02e6fe80` | 功能未能确认；可见将 0 写入 puVar2 偏移 2 处的操作。 | 待确认 | — |
| [0x2e7018c](0x2e7018c.c) | `FUN_ram_02e7018c` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e70206](0x2e70206.c) | `FUN_ram_02e70206` | 功能未能确认。 | 待确认 | — |
| [0x2e7025e](0x2e7025e.c) | `FUN_ram_02e7025e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e70266](0x2e70266.c) | `FUN_ram_02e70266` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e7026e](0x2e7026e.c) | `FUN_ram_02e7026e` | 功能未能确认；检查条件 param\_1 &lt; 0x1f5。 | 待确认 | — |
| [0x2e702c6](0x2e702c6.c) | `FUN_ram_02e702c6` | 功能未能确认；调用 FUN\_ram\_02e7018c、FUN\_ram\_02e70206。 | 待确认 | — |
| [0x2e703b6](0x2e703b6.c) | `FUN_ram_02e703b6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e703be](0x2e703be.c) | `FUN_ram_02e703be` | 功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e70876](0x2e70876.c) | `FUN_ram_02e70876` | 功能未能确认。 | 待确认 | — |
| [0x2e7088c](0x2e7088c.c) | `FUN_ram_02e7088c` | 功能未能确认；调用 FUN\_ram\_02e694fe。 | 待确认 | — |
| [0x2e708a2](0x2e708a2.c) | `FUN_ram_02e708a2` | 功能未能确认；调用 FUN\_ram\_02e69458、FUN\_ram\_02e7088c。 | 待确认 | — |
| [0x2e708b8](0x2e708b8.c) | `FUN_ram_02e708b8` | 功能未能确认；可见将 0 写入 param\_2 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e708da](0x2e708da.c) | `FUN_ram_02e708da` | 功能未能确认；调用 FUN\_ram\_02e703be。 | 待确认 | — |
| [0x2e708fa](0x2e708fa.c) | `FUN_ram_02e708fa` | 将调用转交给 FUN\_ram\_02e703be。 | 已注释 | — |
| [0x2e7091e](0x2e7091e.c) | `FUN_ram_02e7091e` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0xc 处的操作。 | 待确认 | — |
| [0x2e70942](0x2e70942.c) | `FUN_ram_02e70942` | 功能未能确认；调用 FUN\_ram\_02d114ec。 | 待确认 | — |
| [0x2e709b6](0x2e709b6.c) | `FUN_ram_02e709b6` | 功能未能确认；可见将 param\_2 写入 iVar2 偏移 4 处的操作。 | 待确认 | — |
| [0x2e70a2a](0x2e70a2a.c) | `FUN_ram_02e70a2a` | 功能未能确认；可见将 param\_3 写入 param\_1 偏移 0x18 处的操作。 | 待确认 | — |
| [0x2e70a66](0x2e70a66.c) | `FUN_ram_02e70a66` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e70b02](0x2e70b02.c) | `FUN_ram_02e70b02` | 功能未能确认；可见将 1 写入 param\_1 偏移 0x28 处的操作。 | 待确认 | — |
| [0x2e70b2e](0x2e70b2e.c) | `FUN_ram_02e70b2e` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e708b8。 | 待确认 | — |
| [0x2e70b4e](0x2e70b4e.c) | `FUN_ram_02e70b4e` | 功能未能确认；调用 FUN\_ram\_02e70b2e、FUN\_ram\_02e70876。 | 待确认 | — |
| [0x2e70b66](0x2e70b66.c) | `FUN_ram_02e70b66` | 功能未能确认；调用 FUN\_ram\_02e692e0、FUN\_ram\_02e6dcf4。 | 待确认 | — |
| [0x2e70bc6](0x2e70bc6.c) | `FUN_ram_02e70bc6` | 功能未能确认；调用 FUN\_ram\_02e6dd64、FUN\_ram\_02e694d2。 | 待确认 | — |
| [0x2e70be8](0x2e70be8.c) | `FUN_ram_02e70be8` | 功能未能确认；调用 FUN\_ram\_02d19db6、FUN\_ram\_02e70a66。 | 待确认 | — |
| [0x2e70c10](0x2e70c10.c) | `FUN_ram_02e70c10` | 功能未能确认；调用 FUN\_ram\_02e70b66、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e70c34](0x2e70c34.c) | `FUN_ram_02e70c34` | 功能未能确认；检查 param\_2 与掩码 7 按位与的结果是否为零。 | 待确认 | — |
| [0x2e70c7a](0x2e70c7a.c) | `FUN_ram_02e70c7a` | 功能未能确认；检查 uVar7 与掩码 3 按位与的结果是否为零。 | 待确认 | — |
| [0x2e70f94](0x2e70f94.c) | `FUN_ram_02e70f94` | 功能未能确认；检查条件 param\_2 == 0。 | 待确认 | — |
| [0x2e710fc](0x2e710fc.c) | `FUN_ram_02e710fc` | 功能未能确认；检查 uVar10 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e712f8](0x2e712f8.c) | `FUN_ram_02e712f8` | 功能未能确认；可见将 0x18 写入 param\_3 偏移 10 处的操作。 | 待确认 | — |
| [0x2e71374](0x2e71374.c) | `FUN_ram_02e71374` | 功能未能确认；检查条件 param\_1\[4\] &lt; 1。 | 待确认 | — |
| [0x2e713ec](0x2e713ec.c) | `FUN_ram_02e713ec` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e71476](0x2e71476.c) | `FUN_ram_02e71476` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e714c4](0x2e714c4.c) | `FUN_ram_02e714c4` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e71374。 | 待确认 | — |
| [0x2e714fa](0x2e714fa.c) | `FUN_ram_02e714fa` | 功能未能确认；可见将 0 写入 iVar3 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e7158c](0x2e7158c.c) | `FUN_ram_02e7158c` | 功能未能确认。 | 待确认 | — |
| [0x2e715e8](0x2e715e8.c) | `FUN_ram_02e715e8` | 功能未能确认；检查条件 param\_1\[5\] != 0。 | 待确认 | — |
| [0x2e71650](0x2e71650.c) | `FUN_ram_02e71650` | 功能未能确认；检查条件 param\_3 &lt; 0xc。 | 待确认 | — |
| [0x2e716b2](0x2e716b2.c) | `FUN_ram_02e716b2` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e716f0](0x2e716f0.c) | `FUN_ram_02e716f0` | 功能未能确认；可见将 1 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e71772](0x2e71772.c) | `FUN_ram_02e71772` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e715e8。 | 待确认 | — |
| [0x2e71830](0x2e71830.c) | `FUN_ram_02e71830` | 功能未能确认；调用 FUN\_ram\_02e687b2、FUN\_ram\_02e715e8。 | 待确认 | — |
| [0x2e7186a](0x2e7186a.c) | `FUN_ram_02e7186a` | 功能未能确认；可见将 0 写入 iVar1 偏移 0x90 处的操作。 | 待确认 | — |
| [0x2e71942](0x2e71942.c) | `FUN_ram_02e71942` | 将调用转交给 FUN\_ram\_02e7186a，不传入参数。 | 已注释 | — |
| [0x2e7194e](0x2e7194e.c) | `FUN_ram_02e7194e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2e71956](0x2e71956.c) | `FUN_ram_02e71956` | 功能未能确认；可见循环处理逻辑。 | 待确认 | — |
| [0x2e71970](0x2e71970.c) | `FUN_ram_02e71970` | 功能未能确认；调用 FUN\_ram\_02e719cc、FUN\_ram\_02e69da0。 | 待确认 | — |
| [0x2e71980](0x2e71980.c) | `FUN_ram_02e71980` | 功能未能确认；调用 FUN\_ram\_02e69da0。 | 待确认 | — |
| [0x2e71990](0x2e71990.c) | `FUN_ram_02e71990` | 功能未能确认；调用 FUN\_ram\_02e69eae。 | 待确认 | — |
| [0x2e719a0](0x2e719a0.c) | `FUN_ram_02e719a0` | 功能未能确认；调用 FUN\_ram\_02e69d74、FUN\_ram\_02e6d352。 | 待确认 | — |
| [0x2e719cc](0x2e719cc.c) | `FUN_ram_02e719cc` | 功能未能确认；调用 FUN\_ram\_02e73cd8、FUN\_ram\_02e71ace。 | 待确认 | — |
| [0x2e71a12](0x2e71a12.c) | `FUN_ram_02e71a12` | 功能未能确认；调用 FUN\_ram\_02e68f4a。 | 待确认 | — |
| [0x2e71a24](0x2e71a24.c) | `FUN_ram_02e71a24` | 功能未能确认；调用 FUN\_ram\_02d10b6c、FUN\_ram\_02e69da0。 | 待确认 | — |
| [0x2e71ace](0x2e71ace.c) | `FUN_ram_02e71ace` | 功能未能确认；可见对 syscall 的调用。 | 待确认 | — |
| [0x2e71b88](0x2e71b88.c) | `FUN_ram_02e71b88` | 直接返回常量 0。 | 已注释 | — |
| [0x2e71b92](0x2e71b92.c) | `FUN_ram_02e71b92` | 功能未能确认；调用 FUN\_ram\_02d12fe8、FUN\_ram\_02d1445c。 | 待确认 | — |
| [0x2e71cc8](0x2e71cc8.c) | `FUN_ram_02e71cc8` | 功能未能确认；调用 FUN\_ram\_02d14c64、FUN\_ram\_02e73cf4。 | 待确认 | — |
| [0x2e71dba](0x2e71dba.c) | `FUN_ram_02e71dba` | 功能未能确认；检查条件 param\_3 == 0。 | 待确认 | — |
| [0x2e727be](0x2e727be.c) | `FUN_ram_02e727be` | 功能未能确认；可见将 0 写入 param\_3 偏移 1 处的操作。 | 待确认 | — |
| [0x2e72be0](0x2e72be0.c) | `FUN_ram_02e72be0` | 功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。 | 待确认 | — |
| [0x2e72d3c](0x2e72d3c.c) | `FUN_ram_02e72d3c` | 功能未能确认；调用 FUN\_ram\_02d14ba8、FUN\_ram\_02d13f08。 | 待确认 | — |
| [0x2e72ef8](0x2e72ef8.c) | `FUN_ram_02e72ef8` | 功能未能确认；根据 param\_5 分派处理分支。 | 待确认 | — |
| [0x2e73650](0x2e73650.c) | `FUN_ram_02e73650` | 功能未能确认；检查条件 param\_5 == 0。 | 待确认 | — |
| [0x2e737c0](0x2e737c0.c) | `FUN_ram_02e737c0` | 功能未能确认；检查条件 param\_3 == 1。 | 待确认 | — |
| [0x2e7398c](0x2e7398c.c) | `FUN_ram_02e7398c` | 将调用转交给 FUN\_ram\_02e6a0cc。 | 已注释 | — |
| [0x2e7399c](0x2e7399c.c) | `FUN_ram_02e7399c` | 将调用转交给 FUN\_ram\_02e6a23e。 | 已注释 | — |
| [0x2e739aa](0x2e739aa.c) | `FUN_ram_02e739aa` | 功能未能确认；检查 bVar3 与掩码 0x10 按位与的结果是否为零。 | 待确认 | — |
| [0x2e73ccc](0x2e73ccc.c) | `FUN_ram_02e73ccc` | 功能未能确认；调用 FUN\_ram\_02e68ff2。 | 待确认 | — |
| [0x2e73cd8](0x2e73cd8.c) | `FUN_ram_02e73cd8` | 功能未能确认；可见函数指针操作。 | 待确认 | — |
| [0x2e73cf4](0x2e73cf4.c) | `FUN_ram_02e73cf4` | 功能未能确认；调用 FUN\_ram\_02d136b8、FUN\_ram\_02d1445c。 | 待确认 | — |
| [0x2ec6996](0x2ec6996.c) | `FUN_ram_02ec6996` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ec7512](0x2ec7512.c) | `FUN_ram_02ec7512` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ecd484](0x2ecd484.c) | `FUN_ram_02ecd484` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ecd4ae](0x2ecd4ae.c) | `FUN_ram_02ecd4ae` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ed9d9e](0x2ed9d9e.c) | `FUN_ram_02ed9d9e` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2ede9cc](0x2ede9cc.c) | `FUN_ram_02ede9cc` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠（0x02ede986） .text NDS32，入口 push25 s4,0x80。从分支源核对重叠指令 |
| [0x2eea514](0x2eea514.c) | `FUN_ram_02eea514` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2eea544](0x2eea544.c) | `FUN_ram_02eea544` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2eea594](0x2eea594.c) | `FUN_ram_02eea594` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2efe5f6](0x2efe5f6.c) | `FUN_ram_02efe5f6` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f17e20](0x2f17e20.c) | `FUN_ram_02f17e20` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f1bdde](0x2f1bdde.c) | `FUN_ram_02f1bdde` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f1be0e](0x2f1be0e.c) | `FUN_ram_02f1be0e` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f1be3e](0x2f1be3e.c) | `FUN_ram_02f1be3e` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |

<a id="range-8000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2f1be6e](0x2f1be6e.c) | `FUN_ram_02f1be6e` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠（0x02f1c240） .text NDS32，入口 push25 s4,0x80。从分支源核对重叠指令 |
| [0x2f1be9e](0x2f1be9e.c) | `FUN_ram_02f1be9e` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f1cec8](0x2f1cec8.c) | `FUN_ram_02f1cec8` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f2ffba](0x2f2ffba.c) | `FUN_ram_02f2ffba` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f2ffde](0x2f2ffde.c) | `FUN_ram_02f2ffde` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f30000](0x2f30000.c) | `FUN_ram_02f30000` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | unresolved 指令边界重叠（0x02f30148） .text NDS32，入口 push25 s4,0x80。从分支源核对重叠指令 |
| [0x2f30022](0x2f30022.c) | `FUN_ram_02f30022` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f30044](0x2f30044.c) | `FUN_ram_02f30044` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f30066](0x2f30066.c) | `FUN_ram_02f30066` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f506da](0x2f506da.c) | `FUN_ram_02f506da` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2f50cc6](0x2f50cc6.c) | `FUN_ram_02f50cc6` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2f50cce](0x2f50cce.c) | `FUN_ram_02f50cce` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f5f146](0x2f5f146.c) | `FUN_ram_02f5f146` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f90d30](0x2f90d30.c) | `FUN_ram_02f90d30` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2f9a2d8](0x2f9a2d8.c) | `FUN_ram_02f9a2d8` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2fa5b3c](0x2fa5b3c.c) | `FUN_ram_02fa5b3c` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2fa6e16](0x2fa6e16.c) | `FUN_ram_02fa6e16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x2fa8f02](0x2fa8f02.c) | `FUN_ram_02fa8f02` | 将调用转交给 FUN\_ram\_02fa8e38，不传入参数。 | 已注释 | — |
| [0x2fa91c6](0x2fa91c6.c) | `FUN_ram_02fa91c6` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2fa9284](0x2fa9284.c) | `FUN_ram_02fa9284` | 将调用转交给 FUN\_ram\_02fa91c6，不传入参数。 | 已注释 | — |
| [0x2fa9d00](0x2fa9d00.c) | `FUN_ram_02fa9d00` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2fb02d8](0x2fb02d8.c) | `FUN_ram_02fb02d8` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
| [0x2fb7584](0x2fb7584.c) | `FUN_ram_02fb7584` | 功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。 | 待确认、截断 | — |
