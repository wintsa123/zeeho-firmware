// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f48、FUN_00020f04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021014
// 地址：0x21014
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

ulonglong FUN_00021014(uint *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;

  if (param_2 != (char *)0x0) {
    if (*param_2 != -0x68) {
      uVar3 = 0;
      if (*(int *)(param_2 + 0x10) != 0) {
        uVar3 = FUN_00021014();
      }
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = FUN_00021014(param_1);
        uVar3 = uVar4 | uVar3;
      }
      if (*(int *)(param_2 + 4) << 0x14 < 0) {
        uVar4 = FUN_00020f48(param_1);
        return uVar4 | uVar3;
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        uVar4 = FUN_00020f04(param_1);
        uVar3 = uVar4 | uVar3;
      }
      return uVar3;
    }
    uVar1 = *param_1;
    if (0 < (int)uVar1) {
      uVar2 = 0;
      do {
        param_1 = param_1 + 1;
        if (*(uint *)(param_2 + 0x1c) == *param_1) {
          return CONCAT44(0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) |
                          1U >> (0x20 - uVar2 & 0xff),1 << (uVar2 & 0xff));
        }
        uVar2 = uVar2 + 1;
      } while (uVar1 != uVar2);
    }
  }
  return 0;
}
