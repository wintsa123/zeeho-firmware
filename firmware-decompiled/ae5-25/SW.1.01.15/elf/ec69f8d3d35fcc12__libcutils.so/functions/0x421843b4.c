// 功能：实现 strdup8to16：处理相关业务逻辑；调用 strlen8to16、FUN_42185f20、malloc、FUN_421842a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：strdup8to16
// 地址：0x421843b4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

ushort * strdup8to16(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  char *pcStack_24;
  int *piStack_20;

  if ((param_1 == (char *)0x0) ||
     ((iVar2 = strlen8to16(), iVar2 != 0 && (iVar3 = FUN_42185f20(0xffffffff,iVar2), iVar3 == 1))))
  {
    return (ushort *)0x0;
  }
  puVar4 = malloc(iVar2 << 1);
  puVar5 = puVar4;
  pcStack_24 = param_1;
  piStack_20 = param_2;
  while (*pcStack_24 != '\0') {
    uVar1 = FUN_421842a8(&pcStack_24);
    if (uVar1 < 0x10000) {
      *puVar5 = (ushort)uVar1;
      puVar5 = puVar5 + 1;
    }
    else if (uVar1 < 0x10fffe) {
      *puVar5 = (ushort)(uVar1 - 0x10000 >> 10) | 0xd800;
      puVar5[1] = (ushort)uVar1 & 0x3ff | 0xdc00;
      puVar5 = puVar5 + 2;
    }
    else {
      *puVar5 = 0xfffd;
      puVar5 = puVar5 + 1;
    }
  }
  *param_2 = (int)puVar5 - (int)puVar4 >> 1;
  return puVar4;
}
