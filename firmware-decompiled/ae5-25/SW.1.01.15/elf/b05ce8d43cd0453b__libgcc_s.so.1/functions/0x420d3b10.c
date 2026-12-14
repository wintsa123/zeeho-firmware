// 功能：实现 __gnu_cmpuda2：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_cmpuda2
// 地址：0x420d3b10
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_cmpuda2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar2 = param_3 <= param_1;
  }
  if (bVar2) {
    bVar2 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar2 = param_1 <= param_3;
    }
    if (bVar2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
