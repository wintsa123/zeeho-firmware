// 功能：实现 thunk_FUN_000282c0：处理相关业务逻辑；调用 FUN_000337a0、FUN_00028230、realloc、FUN_00033fae、FUN_00034118，使用字符串 "%s: SA Query timer for STA %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_000282c0
// 地址：0x283c8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void thunk_FUN_000282c0(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  void *pvVar5;

  FUN_000337a0(2,"%s: SA Query timer for STA %02x:%02x:%02x:%02x:%02x:%02x (count=%d)",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd),*(undefined4 *)(param_2 + 0xd8));
  if (((*(int *)(param_2 + 0xd8) < 1) || (iVar2 = FUN_00028230(param_1,param_2), iVar2 == 0)) &&
     (*(int *)(param_2 + 0xd8) < 1000)) {
    iVar2 = *(int *)(param_2 + 0xd8) + 1;
    if ((-1 < iVar2) &&
       (pvVar1 = realloc(*(void **)(param_2 + 0xe0),iVar2 * 2), pvVar1 != (void *)0x0)) {
      if (*(int *)(param_2 + 0xd8) == 0) {
        FUN_00033fae(param_2 + 0xe4);
      }
      iVar3 = *(int *)(param_2 + 0xd8);
      *(void **)(param_2 + 0xe0) = pvVar1;
      *(int *)(param_2 + 0xd8) = iVar3 + 1;
      pvVar5 = (void *)((int)pvVar1 + iVar3 * 2);
      iVar2 = FUN_00034118(pvVar5,2);
      if (iVar2 < 0) {
        *(undefined2 *)((int)pvVar1 + iVar3 * 2) = 0x3412;
      }
      uVar4 = *(uint *)(*(int *)(param_1 + 8) + 0x194);
      FUN_00084c0c(uVar4,1000);
      FUN_0003247e((uVar4 / 1000 << 10) / 1000,extraout_r1 << 10,0x282c1,param_1,param_2);
      FUN_00033bd0(param_1,param_2 + 8,1,1,"association SA Query attempt %d",
                   *(undefined4 *)(param_2 + 0xd8));
      FUN_0002f33c(param_1,param_2 + 8,pvVar5);
      return;
    }
  }
  return;
}
