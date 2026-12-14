// 功能：实现 qstrcmp：处理相关业务逻辑；操作全局量 LAB_414e2b98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qstrcmp
// 地址：0x414e2b68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qstrcmp(QByteArray const&, char const*) */

uint qstrcmp(QByteArray *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;

  iVar5 = *(int *)param_1;
  if (param_2 == (char *)0x0) {
    uVar2 = 0;
    if (*(int *)(iVar5 + 4) != 0) {
      uVar2 = 1;
    }
  }
  else {
    pbVar3 = (byte *)(param_2 + -1);
    pbVar6 = (byte *)(iVar5 + *(int *)(iVar5 + 0xc));
    pbVar4 = pbVar6 + *(int *)(iVar5 + 4);
    do {
      pbVar3 = pbVar3 + 1;
      uVar2 = (uint)*pbVar3;
      if (pbVar4 <= pbVar6) {
        if (uVar2 != 0) {
          return 0xffffffff;
        }
LAB_414e2b98:
        return (uint)(pbVar6 < pbVar4);
      }
      if (uVar2 == 0) goto LAB_414e2b98;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar2 = bVar1 - uVar2;
    } while (uVar2 == 0);
  }
  return uVar2;
}
