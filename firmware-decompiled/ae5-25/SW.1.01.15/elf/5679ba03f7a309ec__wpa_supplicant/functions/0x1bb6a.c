// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000204c8、FUN_0001f814，使用字符串 """"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bb6a
// 地址：0x1bb6a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb6a(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  if (((*param_4 == '\0') ||
      (iVar3 = param_2, uVar2 = param_3, pcVar4 = param_4, iVar1 = strcmp(param_4,"\"\""),
      iVar1 == 0)) || (iVar1 = strcmp(param_4,"any"), iVar1 == 0)) {
    uVar2 = 0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined2 *)(param_2 + 0x44) = 0;
    FUN_000204c8(1,"GO P2P Device Address any");
  }
  else {
    iVar1 = FUN_0001f814(param_4,param_2 + 0x40);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x30) = 1;
      FUN_000204c8(1,"GO P2P Device Address %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(param_2 + 0x40),*(undefined1 *)(param_2 + 0x41),
                   *(undefined1 *)(param_2 + 0x42),*(undefined1 *)(param_2 + 0x43),
                   *(undefined1 *)(param_2 + 0x44),*(undefined1 *)(param_2 + 0x45));
      uVar2 = 0;
    }
    else {
      FUN_000204c8(5,"Line %d: Invalid GO P2P Device Address \'%s\'.",param_3,param_4,param_1,iVar3,
                   uVar2,pcVar4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
