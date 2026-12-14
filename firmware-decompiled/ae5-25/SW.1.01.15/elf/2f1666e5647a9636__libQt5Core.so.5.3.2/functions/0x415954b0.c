// 功能：实现 fromRfc4122：处理相关业务逻辑；调用 QUuid::fromRfc4122、FUN_41595e2e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fromRfc4122
// 地址：0x415954b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::fromRfc4122(QByteArray const&) */

QByteArray * QUuid::fromRfc4122(QByteArray *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  int *in_r1;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  QByteArray **ppQVar12;
  QByteArray *local_20;
  int *local_1c;

  iVar9 = *in_r1;
  local_20 = param_1;
  if (*(int *)(iVar9 + 4) == 0x10) {
    iVar11 = iVar9 + *(int *)(iVar9 + 0xc);
    bVar7 = *(byte *)(iVar9 + *(int *)(iVar9 + 0xc));
    bVar1 = *(byte *)(iVar11 + 1);
    bVar2 = *(byte *)(iVar11 + 2);
    uVar3 = *(undefined1 *)(iVar11 + 6);
    bVar4 = *(byte *)(iVar11 + 3);
    uVar5 = *(undefined1 *)(iVar11 + 5);
    uVar6 = *(undefined1 *)(iVar11 + 4);
    puVar10 = (undefined1 *)(iVar11 + 7);
    uVar8 = *puVar10;
    ppQVar12 = &local_20;
    local_1c = in_r1;
    do {
      puVar10 = puVar10 + 1;
      *(undefined1 *)ppQVar12 = *puVar10;
      ppQVar12 = (QByteArray **)((int)ppQVar12 + 1);
    } while (puVar10 != (undefined1 *)(iVar11 + 0xf));
    *(uint *)param_1 = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar4 | (uint)bVar7 << 0x18;
    *(ushort *)(param_1 + 4) = CONCAT11(uVar6,uVar5);
    *(QByteArray **)(param_1 + 8) = local_20;
    *(ushort *)(param_1 + 6) = CONCAT11(uVar3,uVar8);
    *(int **)(param_1 + 0xc) = local_1c;
  }
  else {
    FUN_41595e2e();
  }
  return param_1;
}
