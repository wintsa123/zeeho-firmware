// 功能：实现 dfb_surface_set_alpha_ramp：设置、写入或发送数据；调用 fusion_skirmish_prevail、dfb_surface_notify、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_set_alpha_ramp
// 地址：0x58e88
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_surface_set_alpha_ramp
          (int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;

  iVar1 = fusion_skirmish_prevail(param_1 + 0xac);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 400) = param_2;
    *(undefined1 *)(param_1 + 0x191) = param_3;
    *(undefined1 *)(param_1 + 0x192) = param_4;
    *(undefined1 *)(param_1 + 0x193) = param_5;
    dfb_surface_notify(param_1,0x100);
    fusion_skirmish_dismiss(param_1 + 0xac);
    return 0;
  }
  return 0x192fa3be;
}
