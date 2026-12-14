// 功能：实现 rtw_get_op_class_by_chbw：查询、读取或获取所需数据；调用 FUN_00044bde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_op_class_by_chbw
// 地址：0x45b1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_op_class_by_chbw(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;

  if ((param_1 - 1U & 0xff) < 0xe) {
    iVar5 = 0;
  }
  else {
    if (0x8d < (param_1 - 0x24U & 0xff)) {
      return 0;
    }
    iVar5 = 1;
  }
  if (param_2 < 4) {
    puVar3 = &_LANCHOR0;
    iVar4 = 0;
    do {
      if ((((*(int *)(puVar3 + 4) == iVar5) && (uVar2 = *(uint *)(puVar3 + 8), uVar2 < 6)) &&
          (*(byte *)((int)&_opc_bw_to_ch_width + uVar2) == param_2)) &&
         (((uVar2 != 1 || param_3 == 1 && (uVar2 != 2 || param_3 == 2)) &&
          (iVar1 = FUN_00044bde(puVar3,param_1), iVar1 != 0)))) {
        if (iVar4 < 0x13) {
          return (&_LANCHOR0)[iVar4 * 0x10];
        }
        return 0;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x10;
    } while (iVar4 != 0x13);
  }
  return 0;
}
