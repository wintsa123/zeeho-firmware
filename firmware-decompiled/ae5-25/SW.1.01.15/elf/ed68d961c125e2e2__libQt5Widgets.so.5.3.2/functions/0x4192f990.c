// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f96c、__aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192f990
// 地址：0x4192f990
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192f990(int param_1,int param_2,int param_3)

{
  int extraout_r1;
  uint extraout_r1_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_1 != param_2) {
    if (param_2 == param_3) {
      param_3 = param_1;
    }
    else {
      uVar7 = param_2 - param_1 >> 3;
      uVar5 = param_3 - param_1 >> 3;
      if (uVar7 * 2 != uVar5) {
        iVar4 = param_1 + (param_3 - param_2);
        do {
          uVar3 = uVar5 - uVar7;
          if ((int)uVar7 < (int)uVar3) {
            iVar2 = 0;
            while( true ) {
              if ((int)uVar3 <= iVar2) break;
              FUN_4192f96c(param_1 + iVar2 * 8,param_1 + uVar7 * 8 + iVar2 * 8);
              iVar2 = iVar2 + 1;
            }
            param_1 = param_1 + (uVar3 & ~((int)uVar3 >> 0x1f)) * 8;
            __aeabi_idivmod(uVar5,uVar7);
            if (extraout_r1 == 0) {
              return iVar4;
            }
            uVar8 = uVar7 - extraout_r1;
            uVar3 = uVar7;
          }
          else {
            param_1 = param_1 + uVar5 * 8;
            iVar1 = param_1 + uVar3 * -8;
            iVar2 = iVar1;
            for (iVar6 = 0; iVar6 < (int)uVar7; iVar6 = iVar6 + 1) {
              iVar2 = iVar2 + -8;
              param_1 = param_1 + -8;
              FUN_4192f96c(iVar2,param_1);
            }
            param_1 = (uVar7 & ~((int)uVar7 >> 0x1f)) * -8 + iVar1;
            __aeabi_idivmod(uVar5,uVar3);
            uVar8 = extraout_r1_00;
            if (extraout_r1_00 == 0) {
              return iVar4;
            }
          }
          uVar5 = uVar3;
          uVar7 = uVar8;
        } while( true );
      }
      iVar4 = param_2;
      do {
        iVar2 = param_1 + 8;
        FUN_4192f96c(param_1,iVar4);
        iVar4 = iVar4 + 8;
        param_1 = iVar2;
      } while (param_2 != iVar2);
      param_3 = param_2;
    }
  }
  return param_3;
}
