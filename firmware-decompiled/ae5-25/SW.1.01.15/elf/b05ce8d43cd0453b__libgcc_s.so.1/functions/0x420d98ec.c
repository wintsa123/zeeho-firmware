// 功能：功能未能确认；可见对 _Unwind_GetRegionStart 的调用。
// 名称：FUN_420d98ec
// 地址：0x420d98ec
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d98ec(int param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14;

  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = _Unwind_GetRegionStart();
  }
  *param_3 = uVar2;
  pcVar3 = param_2 + 1;
  if (*param_2 == -1) {
    param_3[1] = uVar2;
  }
  else {
    pcVar3 = (char *)FUN_420d98cc(param_1,*param_2,pcVar3,param_3 + 1);
  }
  cVar1 = *pcVar3;
  uVar5 = CONCAT44(&local_14,pcVar3 + 1);
  *(char *)(param_3 + 5) = cVar1;
  if (cVar1 == -1) {
    param_3[3] = 0;
  }
  else {
    uVar5 = FUN_420d97a4(pcVar3 + 1,&local_14);
    param_3[3] = (int)uVar5 + local_14;
  }
  *(undefined1 *)((int)param_3 + 0x15) = *(undefined1 *)uVar5;
  iVar4 = FUN_420d97a4((undefined1 *)uVar5 + 1,(int)((ulonglong)uVar5 >> 0x20));
  param_3[4] = local_14 + iVar4;
  return;
}
