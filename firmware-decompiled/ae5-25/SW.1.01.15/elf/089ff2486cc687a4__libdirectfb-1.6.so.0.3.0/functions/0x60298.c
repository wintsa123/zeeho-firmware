// 功能：实现 dfb_wm_request_focus：处理相关业务逻辑；操作全局量 DAT_000c0f20，读写参数对象字段，使用常量 0x000602ae、0x188。
// 名称：dfb_wm_request_focus
// 地址：0x60298
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_request_focus(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000602ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x70))
            (param_1,*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(param_1 + 0x188));
  return;
}
