// 功能：功能未能确认；可见对 swr_alloc、av_opt_set_int 的调用。
// 名称：FUN_0001fbd8
// 地址：0x1fbd8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0001fbd8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x1c) = 0x80000000;
  iVar1 = swr_alloc();
  *(int *)(iVar4 + 0x10) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0;
LAB_0001fc2c:
    iVar2 = *(int *)(iVar4 + 4);
    if (0 < iVar2) {
      av_opt_set_int(*(undefined4 *)(iVar4 + 0x10),&DAT_0007eacc,iVar2,iVar2 >> 0x1f,0);
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
    iVar1 = 0;
    do {
      puVar3 = (undefined4 *)av_dict_get(*param_2,"",puVar3,2);
      if (puVar3 == (undefined4 *)0x0) {
        av_dict_free(param_2);
        goto LAB_0001fc2c;
      }
      iVar1 = av_opt_set(*(undefined4 *)(iVar4 + 0x10),*puVar3,puVar3[1]);
    } while (-1 < iVar1);
  }
  return iVar1;
}
