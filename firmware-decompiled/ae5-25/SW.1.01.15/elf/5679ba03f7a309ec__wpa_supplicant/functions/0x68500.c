// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00068500
// 地址：0x68500
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00068500(undefined4 param_1,void *param_2)

{
  int iVar1;
  code *pcVar2;

  FUN_000684ec((int)param_2 + 0x94);
  free(*(void **)((int)param_2 + 0x98));
  *(undefined4 *)((int)param_2 + 0x98) = 0;
  iVar1 = FUN_000ac708(param_1,param_2);
  if (iVar1 == 0) {
    if (((*(int *)((int)param_2 + 0x3c) != 0) && (*(int *)((int)param_2 + 0x38) != 0)) &&
       (pcVar2 = *(code **)(*(int *)((int)param_2 + 0x38) + 0x2c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    *(undefined4 *)((int)param_2 + 0x40) = 0;
    *(undefined4 *)((int)param_2 + 0x44) = 0;
    *(undefined4 *)((int)param_2 + 0x8c) = 1;
    *(undefined4 *)((int)param_2 + 0x90) = 1;
  }
  else {
    free(param_2);
    param_2 = (void *)0x0;
  }
  return param_2;
}
