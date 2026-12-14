// 功能：实现 detach_helper：清理、释放相关资源或注销对象；调用 QPainterPath::detach_helper、operator_new、FUN_41b931ec、FUN_41b9316c、FUN_41b904d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach_helper
// 地址：0x41b90586
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::detach_helper() */

void QPainterPath::detach_helper(void)

{
  byte bVar1;
  int *in_r0;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_1c [2];

  iVar7 = *in_r0;
  local_1c[0] = in_r1;
  puVar2 = operator_new(0x38);
  *puVar2 = 1;
  uVar5 = *(undefined4 *)(iVar7 + 8);
  puVar2[1] = &QArrayData::shared_null;
  puVar2[2] = uVar5;
  puVar2[3] = *(undefined4 *)(iVar7 + 0xc);
  uVar5 = *(undefined4 *)(iVar7 + 0x14);
  uVar4 = *(undefined4 *)(iVar7 + 0x18);
  uVar6 = *(undefined4 *)(iVar7 + 0x1c);
  puVar2[4] = *(undefined4 *)(iVar7 + 0x10);
  puVar2[5] = uVar5;
  puVar2[6] = uVar4;
  puVar2[7] = uVar6;
  uVar5 = *(undefined4 *)(iVar7 + 0x24);
  uVar4 = *(undefined4 *)(iVar7 + 0x28);
  uVar6 = *(undefined4 *)(iVar7 + 0x2c);
  puVar2[8] = *(undefined4 *)(iVar7 + 0x20);
  puVar2[9] = uVar5;
  puVar2[10] = uVar4;
  puVar2[0xb] = uVar6;
  bVar1 = *(byte *)(iVar7 + 0x30);
  puVar2[0xd] = 0;
  *(byte *)(puVar2 + 0xc) = bVar1 & 0xe | *(byte *)(puVar2 + 0xc) & 0xf0;
  if (*(undefined4 **)(iVar7 + 4) != &QArrayData::shared_null) {
    FUN_41b931ec(local_1c,iVar7 + 4);
    uVar5 = puVar2[1];
    puVar2[1] = local_1c[0];
    local_1c[0] = uVar5;
    FUN_41b9316c(local_1c);
  }
  puVar3 = (undefined4 *)*in_r0;
  if ((puVar2 != puVar3) && (*in_r0 = (int)puVar2, puVar3 != (undefined4 *)0x0)) {
    FUN_41b904d4();
  }
  return;
}
