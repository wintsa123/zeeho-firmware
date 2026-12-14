// 功能：实现 fill_txdesc_check_sum_8733b：检查条件或比较数据并返回判断结果；使用字符串 "[ERR]null pointer "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fill_txdesc_check_sum_8733b
// 地址：0xc3d9c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 fill_txdesc_check_sum_8733b(int param_1,int param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;

  if (param_2 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]null pointer\n");
    uVar1 = 0x2c;
  }
  else {
    if (*(char *)(param_1 + 0x215) != '\x01') {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]chksum disable\n");
    }
    *(uint *)(param_2 + 0x1c) = (uint)*(ushort *)(param_2 + 0x1e) << 0x10;
    iVar3 = 0;
    uVar2 = 0;
    do {
      uVar2 = uVar2 ^ *(ushort *)(param_2 + 2 + iVar3 * 4) ^ *(ushort *)(param_2 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 8);
    *(uint *)(param_2 + 0x1c) = CONCAT22(*(ushort *)(param_2 + 0x1e),~uVar2);
    uVar1 = 0;
  }
  return uVar1;
}
