// 功能：实现 bn_mul_low_recursive：处理相关业务逻辑；调用 bn_mul_recursive、bn_mul_low_normal、bn_add_words，根据条件分支处理，读写参数对象字段。
// 名称：bn_mul_low_recursive
// 地址：0x1c2fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_low_recursive(int param_1,int param_2,int param_3,int param_4,ulong *param_5)

{
  int num;
  int iVar1;
  ulong *rp;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong *puVar4;

  num = param_4 / 2;
  uVar3 = 0;
  iVar1 = num * 4;
  uVar2 = 0;
  puVar4 = param_5;
  bn_mul_recursive();
  rp = (ulong *)(param_1 + iVar1);
  if (num < 0x20) {
    bn_mul_low_normal(param_5,param_2,param_3 + iVar1,num,uVar2);
    bn_mul_low_normal(param_5 + num,param_2 + iVar1,param_3,num);
    bn_add_words(rp,rp,param_5,num);
    param_5 = param_5 + num;
  }
  else {
    bn_mul_low_recursive(param_5,param_2,param_3 + iVar1,num,param_5 + param_4,uVar3,puVar4);
    bn_add_words(rp,rp,param_5,num);
    bn_mul_low_recursive(param_5,param_2 + iVar1,param_3,num,param_5 + param_4);
  }
  bn_add_words(rp,rp,param_5,num);
  return;
}
