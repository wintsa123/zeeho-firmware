// 功能：实现 __gnu_satfractqqha：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x7fff，返回处理结果。
// 名称：__gnu_satfractqqha
// 地址：0x420d5670
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractqqha(char param_1)

{
  int iVar1;

  iVar1 = (int)(short)param_1;
  if (param_1 < '\0') {
    if (iVar1 < 0) {
      return iVar1;
    }
    return 0x8000;
  }
  if (iVar1 < 0) {
    return 0x7fff;
  }
  return iVar1;
}
