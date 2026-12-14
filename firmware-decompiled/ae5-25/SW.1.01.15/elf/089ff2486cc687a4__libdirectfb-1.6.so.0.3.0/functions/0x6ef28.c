// 功能：实现 IDirectFBEventBuffer_DetachInputDevice：清理、释放相关资源或注销对象；调用 dfb_input_detach、direct_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFBEventBuffer_DetachInputDevice
// 地址：0x6ef28
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 IDirectFBEventBuffer_DetachInputDevice(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x192fa3ac;
  }
  else {
    iVar6 = *(int *)(iVar1 + 0xc);
    if (iVar6 != 0) {
      iVar3 = *(int *)(iVar6 + 4);
      iVar5 = iVar6;
      while( true ) {
        iVar4 = iVar3;
        if (*(int *)(iVar5 + 0xc) == param_2) {
          iVar4 = *(int *)(iVar5 + 4);
          iVar3 = *(int *)(iVar5 + 8);
          if (iVar4 == 0) {
            *(int *)(iVar6 + 8) = iVar3;
          }
          else {
            *(int *)(iVar4 + 8) = iVar3;
          }
          if (iVar5 == *(int *)(iVar1 + 0xc)) {
            *(int *)(iVar1 + 0xc) = iVar4;
          }
          else {
            *(int *)(iVar3 + 4) = iVar4;
          }
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar5 + 8) = 0;
          dfb_input_detach(param_2,iVar5 + 0x10);
          direct_free(iVar5);
          return 0;
        }
        if (iVar4 == 0) break;
        iVar3 = *(int *)(iVar4 + 4);
        iVar5 = iVar4;
      }
    }
    uVar2 = 0x192fa3c6;
  }
  return uVar2;
}
