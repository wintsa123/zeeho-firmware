// 功能：跳过 miter 中指定字节数，必要时跨段推进
// 名称：sg_miter_skip
// 地址：0xc05380b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_miter_skip(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  sg_miter_stop();
  while( true ) {
    if (param_2 == 0) {
      return 1;
    }
    iVar1 = sg_miter_get_next_page(param_1);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(param_1 + 0x24);
    iVar1 = iVar2;
    if (param_2 <= iVar2) {
      iVar1 = param_2;
    }
    param_2 = param_2 - iVar1;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar1;
    *(int *)(param_1 + 0x24) = iVar2 - iVar1;
  }
  return 0;
}
