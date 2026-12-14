// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、id、FUN_ram_02d1adb8、FUN_ram_02e5e340，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e54c2c
// 地址：0x2e54c2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e54c2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int unaff_gp;
  undefined2 local_14;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar1 = 7;
  }
  else {
    uVar1 = 8;
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c",
                       "AUD_Switch_OutputChannel",0x2d20);
      FUN_ram_02e6869e("invald parame for seat id(%d)\n",param_1);
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
  }
  iVar2 = FUN_ram_02e5e340(uVar1);
  local_14 = (undefined2)param_2;
  if (iVar2 == 1) {
    if (*(int *)(unaff_gp + 0x20860) != 0x40) goto LAB_ram_02e54d66;
    *(undefined2 *)(unaff_gp + 0x208a0) = local_14;
    FUN_ram_02e5e2d4(0x55);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Switch_OutputChannel");
    pcVar3 = "swap media1 mepg channel to %d\n";
  }
  else {
    if (iVar2 != 2) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Switch_OutputChannel");
      FUN_ram_02e6869e("NOT SUPPORT CHANNEL SWAP\n");
      goto LAB_ram_02e54d66;
    }
    if (*(int *)(unaff_gp + 0x207e8) != 0x40) goto LAB_ram_02e54d66;
    *(undefined2 *)(unaff_gp + 0x20828) = local_14;
    FUN_ram_02e5e2d4(0x65);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Switch_OutputChannel");
    pcVar3 = "swap media2 mepg channel to %d\n";
  }
  FUN_ram_02e6869e(pcVar3,param_2);
LAB_ram_02e54d66:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
