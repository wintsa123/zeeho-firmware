// 功能：实现 dfb_layer_context_set_stereo_depth：设置、写入或发送数据；调用 dfb_layer_at，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_stereo_depth
// 地址：0x512e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_stereo_depth(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  iVar1 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  pcVar2 = *(code **)(*(int *)(iVar1 + 0x18) + 0x24);
  if (pcVar2 == (code *)0x0) {
    return 0x192fa3ad;
  }
  iVar1 = (*pcVar2)(iVar1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),param_2,
                    param_3);
  if (iVar1 == 0) {
    *(char *)(param_1 + 0x1a4) = (char)param_2;
    *(undefined4 *)(param_1 + 0x1a8) = param_3;
  }
  return iVar1;
}
