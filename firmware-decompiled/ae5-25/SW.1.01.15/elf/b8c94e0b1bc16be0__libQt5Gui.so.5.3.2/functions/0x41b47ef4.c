// 功能：Parser：解析 Pseudo。
// 名称：parsePseudo
// 地址：0x41b47ef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::parsePseudo(QCss::Pseudo*) */

int QCss::Parser::parsePseudo(Pseudo *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *local_1c;

  local_1c = in_r1;
  test((Parser *)param_1,0x14,in_r2,in_r3,param_1);
  uVar1 = test((Parser *)param_1,0xf);
  *(undefined1 *)(in_r1 + 2) = uVar1;
  iVar2 = test((Parser *)param_1,0xc);
  if (iVar2 == 0) {
    iVar3 = next((Parser *)param_1,0x13);
    if (iVar3 != 0) {
      FUN_41b4ca7a(&local_1c,param_1);
      puVar4 = *(undefined8 **)((int)in_r1 + 0xc);
      *(int *)((int)in_r1 + 0xc) = (int)local_1c;
      local_1c = puVar4;
      FUN_41ad6ade(&local_1c);
      QString::chop((int)in_r1 + 0xc);
      FUN_41b4ca94(param_1);
      iVar3 = test((Parser *)param_1,0xc);
      if (iVar3 != 0) {
        FUN_41b4ca7a(&local_1c,param_1);
        puVar4 = *(undefined8 **)(in_r1 + 1);
        *(undefined8 **)(in_r1 + 1) = local_1c;
        local_1c = puVar4;
        FUN_41ad6ade(&local_1c);
        FUN_41b4ca94(param_1);
        iVar2 = next((Parser *)param_1,0x1f);
      }
    }
  }
  else {
    FUN_41b4ca7a(&local_1c,param_1);
    puVar4 = *(undefined8 **)(in_r1 + 1);
    *(undefined8 **)(in_r1 + 1) = local_1c;
    local_1c = puVar4;
    FUN_41ad6ade(&local_1c);
    uVar5 = FUN_41b46a60(in_r1 + 1,&DAT_41bee6b8,0x2d);
    *in_r1 = uVar5;
  }
  return iVar2;
}
