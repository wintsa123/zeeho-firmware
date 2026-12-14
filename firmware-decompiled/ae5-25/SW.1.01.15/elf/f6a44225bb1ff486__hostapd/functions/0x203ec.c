// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、FUN_0002037c、free、FUN_0001f60c，使用字符串 "%s(%p)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000203ec
// 地址：0x203ec
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000203ec(int param_1,undefined4 param_2)

{
  code *extraout_r3;
  code *pcVar1;
  undefined4 unaff_r4;
  uint uVar2;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  int iVar4;

  FUN_000337a0(2,"%s(%p)","hostapd_interface_deinit_free",param_1,param_1,param_2);
  if (param_1 == 0) {
    return;
  }
  FUN_000337a0(2,"%s: num_bss=%u conf->num_bss=%u","hostapd_interface_deinit_free",
               *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),param_2)
  ;
  iVar4 = *(int *)(**(int **)(param_1 + 0x28) + 0x51c);
  iVar3 = *(int *)(**(int **)(param_1 + 0x28) + 0x520);
  FUN_0002037c(param_1);
  FUN_000337a0(2,"%s: driver=%p drv_priv=%p -> hapd_deinit","hostapd_interface_deinit_free",iVar4,
               iVar3);
  pcVar1 = extraout_r3;
  if (((iVar4 != 0) && (pcVar1 = *(code **)(iVar4 + 0x90), pcVar1 != (code *)0x0)) && (iVar3 != 0))
  {
    (*pcVar1)(iVar3);
    pcVar1 = (code *)**(undefined4 **)(param_1 + 0x28);
    *(undefined4 *)(pcVar1 + 0x520) = 0;
  }
  FUN_000337a0(2,"%s(%p)","hostapd_interface_free",param_1,pcVar1,unaff_r4,unaff_r5,unaff_r6);
  uVar2 = 0;
  while ((uVar2 < *(uint *)(param_1 + 0x24) && (*(int *)(param_1 + 0x28) != 0))) {
    FUN_000337a0(2,"%s: free hapd %p","hostapd_interface_free",
                 *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar2 * 4),pcVar1,unaff_r4,unaff_r5,
                 unaff_r6);
    iVar3 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    free(*(void **)(*(int *)(param_1 + 0x28) + iVar3));
  }
  FUN_0001f60c(param_1);
  return;
}
