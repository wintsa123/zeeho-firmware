// 功能：实现 bn_sqr_recursive：处理相关业务逻辑；调用 bn_sqr_comba4、bn_sqr_comba8、bn_sqr_normal、bn_cmp_words、memset，操作全局量 LAB_001fd424，根据条件分支处理，包含循环遍历。
// 名称：bn_sqr_recursive
// 地址：0x1fd3cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_sqr_recursive(ulong *param_1,ulong *param_2,int param_3,ulong *param_4)

{
  int num;
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  uint uVar7;
  ulong *rp;
  ulong *bp;

  if (param_3 == 4) {
    bn_sqr_comba4();
    return;
  }
  if (param_3 == 8) {
    bn_sqr_comba8();
    return;
  }
  if (param_3 < 0x10) {
    bn_sqr_normal();
    return;
  }
  num = param_3 >> 1;
  puVar6 = param_4 + param_3 * 2;
  bp = param_2 + num;
  iVar1 = bn_cmp_words(param_2,bp,num);
  rp = param_4 + param_3;
  if (iVar1 < 1) {
    if (iVar1 == 0) {
      memset(rp,0,param_3 * 4);
      goto LAB_001fd424;
    }
    bn_sub_words(param_4,bp,param_2,num);
  }
  else {
    bn_sub_words(param_4,param_2,bp,num);
  }
  bn_sqr_recursive(rp,param_4,num,puVar6);
LAB_001fd424:
  bn_sqr_recursive(param_1,param_2,num,puVar6);
  bn_sqr_recursive(param_1 + param_3,bp,num,puVar6);
  uVar2 = bn_add_words(param_4,param_1,param_1 + param_3,param_3);
  uVar3 = bn_sub_words(rp,param_4,rp,param_3);
  uVar4 = bn_add_words(param_1 + num,param_1 + num,rp,param_3);
  uVar5 = uVar4 + (uVar2 - uVar3);
  if (uVar5 != 0) {
    param_3 = param_3 + num;
    uVar7 = param_1[param_3];
    puVar6 = param_1 + param_3;
    param_1[param_3] = uVar5 + uVar7;
    if (CARRY4(uVar5,uVar7)) {
      do {
        puVar6 = puVar6 + 1;
        uVar2 = *puVar6;
        *puVar6 = uVar2 + 1;
      } while (uVar2 + 1 == 0);
    }
  }
  return;
}
