<!-- index_readmes.py -->

# qmi8658.ko · ARM:LE:32:v8 · ffbe434de58c 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10024 → 0x100bc → 0x10160 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x11750](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `qmi8658_read_reg` | 实现 qmi8658\_read\_reg：查询、读取或获取所需数据；调用 mutex\_lock、i2c\_smbus\_read\_byte\_data、mutex\_unlock、i2c\_smbus\_read\_i2c\_block\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1007c](0x1007c.c) | `FUN_0001007c` | 内部函数：作为内部辅助例程执行数据处理；调用 qmi8658\_read\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100bc](0x100bc.c) | `qmi8658_read_accel_xyz` | 实现 qmi8658\_read\_accel\_xyz：查询、读取或获取所需数据；调用 FUN\_0001007c、\_\_aeabi\_idiv，操作全局量 DAT\_00013684、DAT\_00013688，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10160](0x10160.c) | `qmi8658_read_gyro_xyz` | 实现 qmi8658\_read\_gyro\_xyz：查询、读取或获取所需数据；调用 qmi8658\_read\_reg、\_\_aeabi\_idiv，操作全局量 DAT\_00013684、DAT\_00013688，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10228](0x10228.c) | `show_sensordata_value` | 显示 sensordata\_value。 | 已注释 | — |
| [0x10270](0x10270.c) | `show_chipinfo_value` | 显示 chipinfo\_value。 | 已注释 | — |
| [0x10288](0x10288.c) | `qmi8658_acc_calibrate` | 实现 qmi8658\_acc\_calibrate：处理相关业务逻辑；调用 msleep、FUN\_0001007c、printk、\_\_memzero、snprintf，使用字符串 "get\_acceleration\_data failed "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x103d4](0x103d4.c) | `qmi8658_enable_sensors` | 实现 qmi8658\_enable\_sensors：初始化、分配或创建对象并建立所需关联；调用 qmi8658\_read\_reg、printk、qmi8658\_write\_reg，使用字符串 "qmi8658%s L%d qmi8658\_enable\_sensors type=%d …"，并访问全局量 LAB\_00010472，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10510](0x10510.c) | `qmi8658_set_layout` | 实现 qmi8658\_set\_layout：设置、写入或发送数据；操作全局量 DAT\_00013688、DAT\_00013684，根据条件分支处理，使用常量 0x200、0x10101ff、0x201。 | 已确认（静态）、重点复核 | — |
| [0x105fc](0x105fc.c) | `qmi8658_release` | 实现 qmi8658\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "qmi8658%s "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1061a](0x1061a.c) | `qmi8658_unlocked_ioctl` | 实现 qmi8658\_unlocked\_ioctl：处理相关业务逻辑；调用 printk、CARRY4，使用字符串 "qmi8658%s L%d %s: cmd %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106cc](0x106cc.c) | `qmi8658_write_reg` | 实现 qmi8658\_write\_reg：设置、写入或发送数据；调用 mutex\_lock、i2c\_smbus\_write\_byte\_data、mutex\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10702](0x10702.c) | `FUN_00010702` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、qmi8658\_read\_reg、qmi8658\_write\_reg，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107bc](0x107bc.c) | `qmi8658_setreg` | 实现 qmi8658\_setreg：处理相关业务逻辑；调用 printk、sscanf、qmi8658\_write\_reg，使用字符串 "qmi8658%s L%d store\_setreg buf=%s count=%d "，并访问全局量 DAT\_0001368a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10854](0x10854.c) | `qmi8658_getreg` | 实现 qmi8658\_getreg：处理相关业务逻辑；调用 printk、qmi8658\_read\_reg、sprintf，使用字符串 "qmi8658%s "，并访问全局量 DAT\_0001368a。 | 已确认（静态）、重点复核 | — |
| [0x1089c](0x1089c.c) | `qmi8658_delay_show` | 实现 qmi8658\_delay\_show：执行同步、等待或加解锁操作；调用 printk、sprintf，使用字符串 "qmi8658%s "。 | 已确认（静态）、重点复核 | — |
| [0x108d0](0x108d0.c) | `qmi8658_enable_show` | 实现 qmi8658\_enable\_show：初始化、分配或创建对象并建立所需关联；调用 printk、sprintf，使用字符串 "qmi8658%s "。 | 已确认（静态）、重点复核 | — |
| [0x10904](0x10904.c) | `show_layout_value` | 显示 layout\_value。 | 已注释 | — |
| [0x10938](0x10938.c) | `FUN_00010938` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、cancel\_delayed\_work\_sync、\_\_msecs\_to\_jiffies、queue\_delayed\_work\_on，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109c0](0x109c0.c) | `qmi8658_delay_store` | 实现 qmi8658\_delay\_store：设置、写入或发送数据；调用 printk、sscanf、FUN\_00010938，使用字符串 "qmi8658%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a34](0x10a34.c) | `qmi8658_gyro_delay_set` | 实现 qmi8658\_gyro\_delay\_set：执行同步、等待或加解锁操作；调用 FUN\_00010938，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a40](0x10a40.c) | `qmi8658_acc_delay_set` | 实现 qmi8658\_acc\_delay\_set：执行同步、等待或加解锁操作；调用 FUN\_00010938，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a4c](0x10a4c.c) | `show_dumpallreg_value` | 显示 dumpallreg\_value。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `qmi8658_acc_write_cal_params` | 实现 qmi8658\_acc\_write\_cal\_params：设置、写入或发送数据；调用 snprintf、printk，使用字符串 "%d,%d,%d"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b64](0x10b64.c) | `qmi8658_open` | 实现 qmi8658\_open：初始化、分配或创建对象并建立所需关联；调用 printk、nonseekable\_open，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10bbc](0x10bbc.c) | `FUN_00010bbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、input\_unregister\_device、input\_free\_device，使用字符串 "qmi8658%s L%d %s called "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c00](0x10c00.c) | `acc_work_func` | 实现 acc\_work\_func：处理相关业务逻辑；调用 printk、qmi8658\_read\_accel\_xyz、input\_event、d、\_\_msecs\_to\_jiffies，使用字符串 "qmi8658%s "，并访问全局量 LAB\_00010c40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d0c](0x10d0c.c) | `gyro_work_func` | 实现 gyro\_work\_func：处理相关业务逻辑；调用 printk、qmi8658\_read\_gyro\_xyz、input\_event、d、\_\_msecs\_to\_jiffies，使用字符串 "qmi8658%s "，并访问全局量 LAB\_00010d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e18](0x10e18.c) | `qmi8658_i2c_remove` | 实现 qmi8658\_i2c\_remove：清理、释放相关资源或注销对象；调用 printk、sensors\_classdev\_unregister、sysfs\_remove\_group、FUN\_00010bbc、kfree，使用字符串 "qmi8658%s "，并访问全局量 DAT\_00013394，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e6c](0x10e6c.c) | `FUN_00010e6c` | 内部函数：作为内部辅助例程执行数据处理；调用 qmi8658\_write\_reg、qmi8658\_read\_reg，操作全局量 LAB\_00010ee8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f1e](0x10f1e.c) | `FUN_00010f1e` | 内部函数：作为内部辅助例程执行数据处理；调用 qmi8658\_write\_reg、qmi8658\_read\_reg，操作全局量 LAB\_00010f68，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f9e](0x10f9e.c) | `FUN_00010f9e` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、cancel\_delayed\_work\_sync、\_\_msecs\_to\_jiffies、queue\_delayed\_work\_on、qmi8658\_enable\_sensors，使用字符串 "qmi8658%s L%d %s: type:%d--enable :%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11074](0x11074.c) | `qmi8658_enable_store` | 实现 qmi8658\_enable\_store：初始化、分配或创建对象并建立所需关联；调用 printk、sscanf、FUN\_00010f9e，使用字符串 "qmi8658%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110dc](0x110dc.c) | `qmi8658_gyro_enable_set` | 将调用转交给 FUN\_00010f9e。 | 已注释 | — |
| [0x110e6](0x110e6.c) | `qmi8658_acc_enable_set` | 将调用转交给 FUN\_00010f9e。 | 已注释 | — |
| [0x110f0](0x110f0.c) | `store_layout_value` | 实现 store\_layout\_value：设置、写入或发送数据；调用 printk、sscanf、qmi8658\_set\_layout，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11154](0x11154.c) | `qmi8658_initialize` | 实现 qmi8658\_initialize：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "qmi8658%s L%d qmi8610 acc init OK. "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111ac](0x111ac.c) | `show_init_imu_value` | 显示 init\_imu\_value。 | 已注释 | — |
| [0x11218](0x11218.c) | `qmi8658_i2c_probe` | 实现 qmi8658\_i2c\_probe：处理相关业务逻辑；调用 printk、kmem\_cache\_alloc、qmi8658\_set\_layout、\_\_mutex\_init、FUN\_00010702，使用字符串 "qmi8658%s L%d %s: start "，并访问全局量 DAT\_0001337c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116d4](0x116d4.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x11750](0x11750.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 printk、i2c\_del\_driver，使用字符串 "qmi8658%s L%d %s A+G driver exit "，并访问全局量 DAT\_000133d0。 | 已确认（静态）、重点复核 | — |
