// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free，操作全局量 LAB_0006d222，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d1b0
// 地址：0x6d1b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006d1b0(int param_1,int param_2,uint param_3,uint param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    return;
  }
  iVar6 = *(int *)(iVar3 + 4);
  iVar1 = *(int *)(iVar3 + 0x14);
  uVar5 = param_3;
  if (param_3 != 0) goto LAB_0006d222;
  do {
    uVar2 = *(int *)(iVar3 + 0x10) - iVar1;
    iVar4 = iVar3;
    param_3 = uVar5;
    iVar3 = iVar6;
    iVar6 = param_2;
    while( true ) {
      if (param_4 <= uVar2) {
        uVar2 = param_4;
      }
      param_2 = iVar6;
      if (uVar2 != 0) {
        param_4 = param_4 - uVar2;
        param_2 = iVar6 + uVar2;
        (*direct_memcpy)(iVar6,iVar1 + uVar5 + *(int *)(iVar4 + 0xc));
      }
      if ((param_5 != '\0') &&
         (iVar1 = uVar2 + uVar5 + *(int *)(iVar4 + 0x14), *(int *)(iVar4 + 0x14) = iVar1,
         iVar1 == *(int *)(iVar4 + 0x10))) {
        iVar6 = *(int *)(iVar4 + 4);
        iVar1 = *(int *)(iVar4 + 8);
        if (iVar6 == 0) {
          *(int *)(*(int *)(param_1 + 0x2c) + 8) = iVar1;
        }
        else {
          *(int *)(iVar6 + 8) = iVar1;
        }
        bVar7 = *(int *)(param_1 + 0x2c) != iVar4;
        if (bVar7) {
          *(int *)(iVar1 + 4) = iVar6;
        }
        else {
          iVar1 = param_1;
        }
        if (!bVar7) {
          *(int *)(iVar1 + 0x2c) = iVar6;
        }
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        direct_free(*(undefined4 *)(iVar4 + 0xc));
        direct_free(iVar4);
      }
      if (iVar3 == 0) {
        return;
      }
      iVar6 = *(int *)(iVar3 + 4);
      iVar1 = *(int *)(iVar3 + 0x14);
      uVar5 = param_3;
      if (param_3 == 0) break;
LAB_0006d222:
      uVar2 = *(int *)(iVar3 + 0x10) - iVar1;
      uVar5 = uVar2;
      if (param_3 <= uVar2) {
        uVar5 = param_3;
      }
      param_3 = param_3 - uVar5;
      uVar2 = uVar2 - uVar5;
      iVar4 = iVar3;
      iVar3 = iVar6;
      iVar6 = param_2;
    }
  } while( true );
}
