// 功能：功能未能确认；函数体调用了 FUN_00033848、FUN_00033698。
// 名称：FUN_0003414c
// 地址：0x3414c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003414c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;

  puVar2 = (undefined1 *)FUN_00033848(*param_2,0,param_3,param_2,param_4);
  puVar3 = (undefined1 *)FUN_00033848(*param_3,0);
  puVar1 = puVar2;
  if (puVar2 == (undefined1 *)0x0) {
    puVar1 = &DAT_00061b48;
  }
  puVar5 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    puVar5 = &DAT_00061b48;
  }
  iVar4 = FUN_00033698(param_1,"LOGIN %s %s",puVar1,puVar5);
  (*DAT_00075874)(puVar2);
  (*DAT_00075874)(puVar3);
  if (iVar4 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 6;
  }
  return iVar4;
}
