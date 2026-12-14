// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_415b19e0、LAB_415b19c6，根据条件分支处理，使用常量 0x3fffffff，返回处理结果。
// 名称：FUN_415b19b0
// 地址：0x415b19b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

ulonglong FUN_415b19b0(ulonglong *param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1[1] & 0x3fffffff;
  if (uVar1 == 0x23) {
LAB_415b19e0:
    uVar1 = (uint)*param_1;
  }
  else {
    if (uVar1 < 0x24) {
      if (uVar1 == 3) goto LAB_415b19e0;
      if (uVar1 == 5) {
        return *param_1;
      }
    }
    else {
      if (uVar1 == 0x24) {
        uVar1 = (uint)(ushort)*param_1;
        goto LAB_415b19c6;
      }
      if (uVar1 == 0x25) {
        uVar1 = (uint)(byte)*param_1;
        goto LAB_415b19c6;
      }
    }
    uVar1 = 0;
  }
LAB_415b19c6:
  return (ulonglong)uVar1;
}
