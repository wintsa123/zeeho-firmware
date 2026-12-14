// 功能：实现 __gnu_satfractusaudq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_satfractusaudq
// 地址：0x420d65dc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractusaudq(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 >> 0x10 == 0) {
    uVar1 = 0;
    iVar2 = param_1 << 0x10;
  }
  else {
    uVar1 = 0xffffffff;
    iVar2 = -1;
  }
  return CONCAT44(iVar2,uVar1);
}
