<!-- index_readmes.py -->

# qmi8658.ko · ARM:LE:32:v8 · ffbe434de58c 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 41 · 未确认 33 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 0 · 已解释 0 · 剩余疑点 0

建议从 0x10228 → 0x10270 → 0x10904 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10024–0x11750](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10024](0x10024.c) | `qmi8658_read_reg` | 功能未能确认；可见对 mutex\_lock、i2c\_smbus\_read\_byte\_data 的调用。 | 待确认 | — |
| [0x1007c](0x1007c.c) | `FUN_0001007c` | 功能未能确认；可见对 qmi8658\_read\_reg 的调用。 | 待确认 | — |
| [0x100bc](0x100bc.c) | `qmi8658_read_accel_xyz` | 功能未能确认；可见对 \_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x10160](0x10160.c) | `qmi8658_read_gyro_xyz` | 功能未能确认；可见对 qmi8658\_read\_reg、\_\_aeabi\_idiv 的调用。 | 待确认 | — |
| [0x10228](0x10228.c) | `show_sensordata_value` | 显示 sensordata\_value。 | 已注释 | — |
| [0x10270](0x10270.c) | `show_chipinfo_value` | 显示 chipinfo\_value。 | 已注释 | — |
| [0x10288](0x10288.c) | `qmi8658_acc_calibrate` | 功能未能确认；可见对 msleep、printk 的调用。 | 待确认 | — |
| [0x103d4](0x103d4.c) | `qmi8658_enable_sensors` | 功能未能确认；可见对 qmi8658\_read\_reg、printk 的调用。 | 待确认 | — |
| [0x10510](0x10510.c) | `qmi8658_set_layout` | 功能未能确认；可见将 0x200 写入 DAT\_00013688 的操作。 | 待确认 | — |
| [0x105fc](0x105fc.c) | `qmi8658_release` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x1061a](0x1061a.c) | `qmi8658_unlocked_ioctl` | 功能未能确认；可见对 printk、CARRY4 的调用。 | 待确认 | — |
| [0x106cc](0x106cc.c) | `qmi8658_write_reg` | 功能未能确认；可见对 mutex\_lock、i2c\_smbus\_write\_byte\_data 的调用。 | 待确认 | — |
| [0x10702](0x10702.c) | `FUN_00010702` | 功能未能确认；可见对 printk、qmi8658\_read\_reg 的调用。 | 待确认 | — |
| [0x107bc](0x107bc.c) | `qmi8658_setreg` | 功能未能确认；可见对 printk、sscanf 的调用。 | 待确认 | — |
| [0x10854](0x10854.c) | `qmi8658_getreg` | 功能未能确认；可见对 printk、qmi8658\_read\_reg 的调用。 | 待确认 | — |
| [0x1089c](0x1089c.c) | `qmi8658_delay_show` | 功能未能确认；可见对 printk、sprintf 的调用。 | 待确认 | — |
| [0x108d0](0x108d0.c) | `qmi8658_enable_show` | 功能未能确认；可见对 printk、sprintf 的调用。 | 待确认 | — |
| [0x10904](0x10904.c) | `show_layout_value` | 显示 layout\_value。 | 已注释 | — |
| [0x10938](0x10938.c) | `FUN_00010938` | 功能未能确认；可见对 printk、cancel\_delayed\_work\_sync 的调用。 | 待确认 | — |
| [0x109c0](0x109c0.c) | `qmi8658_delay_store` | 功能未能确认；可见对 printk、sscanf 的调用。 | 待确认 | — |
| [0x10a34](0x10a34.c) | `qmi8658_gyro_delay_set` | 功能未能确认；函数体调用了 FUN\_00010938。 | 待确认 | — |
| [0x10a40](0x10a40.c) | `qmi8658_acc_delay_set` | 功能未能确认；函数体调用了 FUN\_00010938。 | 待确认 | — |
| [0x10a4c](0x10a4c.c) | `show_dumpallreg_value` | 显示 dumpallreg\_value。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `qmi8658_acc_write_cal_params` | 功能未能确认；可见对 snprintf、printk 的调用。 | 待确认 | — |
| [0x10b64](0x10b64.c) | `qmi8658_open` | 功能未能确认；可见对 printk、nonseekable\_open 的调用。 | 待确认 | — |
| [0x10bbc](0x10bbc.c) | `FUN_00010bbc` | 功能未能确认；可见对 printk、input\_unregister\_device 的调用。 | 待确认 | — |
| [0x10c00](0x10c00.c) | `acc_work_func` | 功能未能确认；可见对 printk、qmi8658\_read\_accel\_xyz 的调用。 | 待确认 | — |
| [0x10d0c](0x10d0c.c) | `gyro_work_func` | 功能未能确认；可见对 printk、qmi8658\_read\_gyro\_xyz 的调用。 | 待确认 | — |
| [0x10e18](0x10e18.c) | `qmi8658_i2c_remove` | 功能未能确认；可见对 printk、sensors\_classdev\_unregister 的调用。 | 待确认 | — |
| [0x10e6c](0x10e6c.c) | `FUN_00010e6c` | 功能未能确认；可见对 qmi8658\_write\_reg、qmi8658\_read\_reg 的调用。 | 待确认 | — |
| [0x10f1e](0x10f1e.c) | `FUN_00010f1e` | 功能未能确认；可见对 qmi8658\_write\_reg、qmi8658\_read\_reg 的调用。 | 待确认 | — |
| [0x10f9e](0x10f9e.c) | `FUN_00010f9e` | 功能未能确认；可见对 printk、cancel\_delayed\_work\_sync 的调用。 | 待确认 | — |
| [0x11074](0x11074.c) | `qmi8658_enable_store` | 功能未能确认；可见对 printk、sscanf 的调用。 | 待确认 | — |
| [0x110dc](0x110dc.c) | `qmi8658_gyro_enable_set` | 将调用转交给 FUN\_00010f9e。 | 已注释 | — |
| [0x110e6](0x110e6.c) | `qmi8658_acc_enable_set` | 将调用转交给 FUN\_00010f9e。 | 已注释 | — |
| [0x110f0](0x110f0.c) | `store_layout_value` | 功能未能确认；可见对 printk、sscanf 的调用。 | 待确认 | — |
| [0x11154](0x11154.c) | `qmi8658_initialize` | 功能未能确认；可见对 printk 的调用。 | 待确认 | — |
| [0x111ac](0x111ac.c) | `show_init_imu_value` | 显示 init\_imu\_value。 | 已注释 | — |
| [0x11218](0x11218.c) | `qmi8658_i2c_probe` | 功能未能确认；可见对 printk、kmem\_cache\_alloc 的调用。 | 待确认 | — |
| [0x116d4](0x116d4.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x11750](0x11750.c) | `cleanup_module` | 功能未能确认；可见对 printk、i2c\_del\_driver 的调用。 | 待确认 | — |
