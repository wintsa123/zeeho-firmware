// 功能：调整资源起始地址和大小：校验不超出父资源且不与兄弟重叠，更新资源字段并维护子链表。
// 名称：adjust_resource
// 地址：0xc0421944
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 adjust_resource(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  puVar2 = (uint *)param_1[5];
  uVar1 = param_3 + -1 + param_2;
  if (puVar2 != (uint *)0x0) {
    if (param_2 < *puVar2) {
      return 0xfffffff0;
    }
    if (puVar2[1] < uVar1) {
      return 0xfffffff0;
    }
    if (((uint *)param_1[6] != (uint *)0x0) && (*(uint *)param_1[6] <= uVar1)) {
      return 0xfffffff0;
    }
    puVar3 = (uint *)puVar2[7];
    if (param_1 != (uint *)puVar2[7]) {
      do {
        puVar2 = puVar3;
        puVar3 = (uint *)puVar2[6];
      } while (param_1 != puVar3);
      if (param_2 <= puVar2[1]) {
        return 0xfffffff0;
      }
    }
  }
  puVar2 = (uint *)param_1[7];
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      *param_1 = param_2;
      param_1[1] = uVar1;
      return 0;
    }
    if ((*puVar2 < param_2) || (uVar1 < puVar2[1])) break;
    puVar2 = (uint *)puVar2[6];
  }
  return 0xfffffff0;
}
