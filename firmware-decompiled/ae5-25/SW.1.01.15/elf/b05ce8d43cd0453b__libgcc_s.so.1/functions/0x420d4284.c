// 功能：实现 __gnu_usaddudq3：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__gnu_usaddudq3
// 地址：0x420d4284
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_usaddudq3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = param_1 + param_3;
  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  bVar3 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar3 = param_3 <= param_1;
  }
  if (!bVar3) {
    param_2 = param_4;
    param_1 = param_3;
  }
  bVar3 = param_2 <= uVar2;
  if (uVar2 == param_2) {
    bVar3 = param_1 <= uVar1;
  }
  if (!bVar3) {
    uVar1 = 0xffffffff;
    uVar2 = 0xffffffff;
  }
  return CONCAT44(uVar2,uVar1);
}
