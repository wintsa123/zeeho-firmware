// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，操作全局量 LAB_00043946、LAB_00043934，根据条件分支处理，包含循环遍历。
// 名称：FUN_000438f8
// 地址：0x438f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000438f8(uint param_1,uint param_2,int *param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_1 <= param_2) {
    iVar6 = *param_3 - param_4;
    iVar5 = *param_5 - param_6;
    if (param_4 == param_6) {
      do {
        uVar3 = param_1 + 0x28;
        iVar2 = iVar5;
        if (*(int *)(param_1 + 0x1c) <= param_4) {
          iVar2 = iVar6;
        }
        *(int *)(param_1 + 0x18) = iVar2 + *(int *)(param_1 + 0x1c);
        param_1 = uVar3;
      } while (uVar3 <= param_2);
    }
    else {
      iVar2 = param_6 - param_4;
      if (param_4 < param_6) {
        iVar1 = *(int *)(param_1 + 0x1c);
        iVar4 = iVar6 + iVar1;
        if (param_4 < iVar1) goto LAB_00043946;
LAB_00043934:
        *(int *)(param_1 + 0x18) = iVar4;
        uVar3 = param_1 + 0x28;
        if (uVar3 <= param_2) {
          while( true ) {
            iVar1 = *(int *)(uVar3 + 0x1c);
            iVar4 = iVar6 + iVar1;
            param_1 = uVar3;
            if (iVar1 <= param_4) break;
LAB_00043946:
            iVar4 = iVar5 + iVar1;
            if (param_6 <= iVar1) break;
            uVar3 = param_1 + 0x28;
            iVar4 = *param_3;
            iVar1 = FT_MulDiv(iVar1 - param_4,*param_5 - iVar4,iVar2,param_3,iVar2);
            *(int *)(param_1 + 0x18) = iVar4 + iVar1;
            if (param_2 < uVar3) {
              return;
            }
          }
          goto LAB_00043934;
        }
      }
      else {
        do {
          iVar1 = *(int *)(param_1 + 0x1c);
          iVar4 = iVar5 + iVar1;
          if ((param_6 < iVar1) && (iVar4 = iVar6 + iVar1, iVar1 < param_4)) {
            iVar4 = *param_3;
            iVar1 = FT_MulDiv(iVar1 - param_4,*param_5 - iVar4,iVar2,param_3,iVar2);
            iVar4 = iVar4 + iVar1;
          }
          *(int *)(param_1 + 0x18) = iVar4;
          param_1 = param_1 + 0x28;
        } while (param_1 <= param_2);
      }
    }
  }
  return;
}
