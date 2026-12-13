// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_Allocate 的调用。
// 名称：gckEVENT_AllocateRecord
// 地址：0xc0576a80
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_AllocateRecord(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *apuStack_1c [2];

  apuStack_1c[0] = (undefined4 *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4),
                             0xffffffff);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0x3d0) != 0) {
LAB_c0576b04:
      puVar3 = *(undefined4 **)(param_1 + 0x3cc);
      goto LAB_c0576ada;
    }
  }
  else if (3 < *(uint *)(param_1 + 0x3d0)) goto LAB_c0576b04;
  iVar1 = 0xc;
  do {
    iVar2 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x150,apuStack_1c);
    if (iVar2 < 0) goto LAB_c0576b0a;
    iVar1 = iVar1 + -1;
    *apuStack_1c[0] = *(undefined4 *)(param_1 + 0x3cc);
    *(undefined4 **)(param_1 + 0x3cc) = apuStack_1c[0];
    *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
    puVar3 = apuStack_1c[0];
  } while (iVar1 != 0);
LAB_c0576ada:
  *param_3 = puVar3;
  *(undefined4 *)(param_1 + 0x3cc) = *puVar3;
  *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + -1;
  iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
  if (-1 < iVar2) {
    return 0;
  }
LAB_c0576b0a:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
  return iVar2;
}
