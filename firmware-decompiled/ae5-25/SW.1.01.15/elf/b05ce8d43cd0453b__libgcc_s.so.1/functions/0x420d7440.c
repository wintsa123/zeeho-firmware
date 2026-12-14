// 功能：实现 __gnu_satfractdiusa：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。
// 名称：__gnu_satfractdiusa
// 地址：0x420d7440
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdiusa(uint param_1,uint param_2)

{
  int iVar1;

  if ((int)param_2 < 0) {
    return 0;
  }
  if (param_2 >> 0x10 != 0) {
    return -1;
  }
  iVar1 = param_1 << 0x10;
  if ((param_2 & 0xffff) != 0 || param_1 >> 0x10 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}
