// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv，根据条件分支处理。
// 名称：FUN_00023148
// 地址：0x23148
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023148(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)getenv((char *)*param_1);
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    if ((bVar1 & 0xdf) != 0x59 && bVar1 != 0x31) {
      if ((bVar1 & 0xdf) == 0x4e || bVar1 == 0x30) {
        *(undefined4 *)param_1[2] = 0;
      }
      return;
    }
    *(undefined4 *)param_1[2] = 1;
  }
  return;
}
