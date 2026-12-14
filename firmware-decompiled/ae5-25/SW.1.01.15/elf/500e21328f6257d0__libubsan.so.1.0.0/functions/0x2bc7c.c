// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_internal_memset，使用字符串 "invalid abbreviation code"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bc7c
// 地址：0x2bc7c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0002bc7c(uint *param_1,int *param_2,uint param_3,uint param_4,code *param_5,
                   undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_30;
  uint uStack_2c;

  if (((param_4 - 1) + (uint)(param_3 != 0) != 0 || *param_1 <= param_3 - 1) ||
     (puVar2 = (uint *)(param_3 * 0x18 + -0x18 + *param_2),
     param_4 != puVar2[1] || param_3 != *puVar2)) {
    __asan_internal_memset(&local_30,0,0x18);
    uVar3 = 0;
    uVar4 = *param_1;
    do {
      do {
        uVar1 = uVar4;
        if (uVar1 <= uVar3) {
          local_30 = param_3;
          uStack_2c = param_4;
          (*param_5)(param_6,"invalid abbreviation code",0);
          return (uint *)0x0;
        }
        uVar4 = uVar1 + uVar3 >> 1;
        puVar2 = (uint *)(uVar4 * 0x18 + *param_2);
        uVar5 = puVar2[1];
        bVar6 = uVar5 <= param_4;
        if (param_4 == uVar5) {
          bVar6 = *puVar2 <= param_3;
        }
      } while (!bVar6);
      bVar6 = param_4 <= uVar5;
      uVar3 = uVar4 + 1;
      if (uVar5 == param_4) {
        bVar6 = param_3 <= *puVar2;
      }
      uVar4 = uVar1;
    } while (!bVar6);
  }
  return puVar2;
}
