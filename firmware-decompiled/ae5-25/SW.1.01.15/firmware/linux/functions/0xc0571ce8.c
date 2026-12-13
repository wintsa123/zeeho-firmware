// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_QueryPointerFromName
// 地址：0xc0571ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_QueryPointerFromName(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
  uVar3 = *puVar2;
  gckOS_AcquireMutex(uVar3,puVar2[2],0xffffffff);
  if ((param_2 == 0) || ((uint)puVar2[3] < param_2)) {
    uVar1 = 0;
    gckOS_ReleaseMutex(uVar3,puVar2[2]);
  }
  else {
    uVar1 = *(undefined4 *)(puVar2[1] + (param_2 - 1) * 4);
    gckOS_ReleaseMutex(uVar3,puVar2[2]);
  }
  return uVar1;
}
