// 功能：功能未能确认；检查 iVar2 == 0；调用 0x801f1cc、0x801f800、0x801f252；调用方含 0x801faec、0x801fbe4。
// 名称：FUN_0801fa6c
// 地址：0x801fa6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801fa6c(byte *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uStack_21;
  undefined4 local_20;
  undefined2 local_1c;
  undefined1 local_1a [2];

  local_20 = 0x48586878;
  local_1c = 0x2838;
  local_1a[0] = 0x18;
  *param_1 = 0;
  puVar3 = &uStack_21;
  do {
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
    FUN_0801f1cc(uVar1);
    iVar2 = FUN_0801f800();
    if (iVar2 == 0) {
      *param_1 = *param_1 | 1;
LAB_0801faba:
      FUN_0801f252(uVar1);
      iVar2 = FUN_0801f8d4();
      if (iVar2 == 0) {
        *param_1 = *param_1 | 2;
LAB_0801fad0:
        *param_2 = uVar1;
        return 0;
      }
      if (*param_1 != 0) goto LAB_0801fad0;
    }
    else if (*param_1 != 0) goto LAB_0801faba;
    if (puVar3 == local_1a) {
      return iVar2;
    }
  } while( true );
}
