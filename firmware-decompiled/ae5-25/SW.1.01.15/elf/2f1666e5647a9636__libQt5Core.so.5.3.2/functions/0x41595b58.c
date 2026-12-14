// 功能：实现 toByteArray：处理相关业务逻辑；调用 QUuid::toByteArray、QByteArray::QByteArray、QByteArray::data、FUN_415961c0、FUN_41596200，使用字符串 "0123456789abcdef"，包含循环遍历，返回处理结果。
// 名称：toByteArray
// 地址：0x41595b58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::toByteArray() const */

void QUuid::toByteArray(void)

{
  char *pcVar1;
  QByteArray *in_r0;
  undefined1 *puVar2;
  uint *puVar3;
  uint *in_r1;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  char *local_20;
  uint local_1c [2];

  QByteArray::QByteArray();
  puVar2 = (undefined1 *)QByteArray::data(in_r0);
  *puVar2 = 0x7b;
  uVar5 = *in_r1;
  iVar4 = 0;
  local_1c[0] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
  puVar3 = local_1c;
  pcVar1 = puVar2 + 1;
  do {
    local_20 = pcVar1;
    uVar5 = *puVar3;
    iVar4 = iVar4 + 1;
    *local_20 = "0123456789abcdef"[(byte)((byte)uVar5 >> 4)];
    local_20[1] = "0123456789abcdef"[(byte)uVar5 & 0xf];
    puVar3 = (uint *)((int)puVar3 + 1);
    pcVar1 = local_20 + 2;
  } while (iVar4 != 4);
  local_20[2] = '-';
  local_20 = local_20 + 3;
  FUN_415961c0(&local_20,(short)in_r1[1]);
  *local_20 = '-';
  local_20 = local_20 + 1;
  FUN_415961c0(&local_20,*(undefined2 *)((int)in_r1 + 6));
  *local_20 = '-';
  local_20 = local_20 + 1;
  FUN_41596200(&local_20,(char)in_r1[2]);
  FUN_41596200(&local_20,*(undefined1 *)((int)in_r1 + 9));
  *local_20 = '-';
  puVar3 = (uint *)((int)in_r1 + 10);
  local_20 = local_20 + 1;
  do {
    puVar6 = (uint *)((int)puVar3 + 1);
    FUN_41596200(&local_20,(char)*puVar3);
    puVar3 = puVar6;
  } while (in_r1 + 4 != puVar6);
  *local_20 = '}';
  return;
}
