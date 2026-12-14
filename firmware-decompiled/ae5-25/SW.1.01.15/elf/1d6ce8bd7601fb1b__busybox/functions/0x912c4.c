// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000912e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000912c4
// 地址：0x912c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000912c4(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0x5f) goto LAB_000912e2;
  do {
    if (0x19 < (uVar1 | 0x20) - 0x61) {
      return;
    }
LAB_000912e2:
    do {
      param_1 = param_1 + 1;
      uVar1 = (uint)*param_1;
      if (uVar1 == 0) {
        return;
      }
    } while ((uVar1 == 0x5f) || (uVar1 - 0x30 < 10));
  } while( true );
}
