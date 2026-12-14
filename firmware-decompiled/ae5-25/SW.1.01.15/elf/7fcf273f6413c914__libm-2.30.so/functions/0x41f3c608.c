// 功能：实现 log1pf：输出日志或调试信息；调用 coprocessor_movefromRt、FUN_41f36ea8，根据条件分支处理，返回处理结果。
// 名称：log1pf
// 地址：0x41f3c608
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float log1pf(float __x)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if (__x <= -1.0) {
    if (__x == -1.0) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
    else {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  fVar2 = (float)FUN_41f36ea8();
  return fVar2;
}
