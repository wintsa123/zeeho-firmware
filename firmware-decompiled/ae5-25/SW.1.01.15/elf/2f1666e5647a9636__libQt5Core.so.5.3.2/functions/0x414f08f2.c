// 功能：实现 thunk_FUN_414f083c：处理相关业务逻辑；调用 CARRY4、FUN_414ee730，操作全局量 LAB_414f08cc，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_414f083c
// 地址：0x414f08f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int thunk_FUN_414f083c(int param_1,undefined1 *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  if (param_1 != 0) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 != (undefined1 *)0x0) {
      if (*(int *)(param_1 + 0xd4) != 0) {
        *(undefined4 *)(param_1 + 0xd8) = 3;
        return 3;
      }
      if (*(int *)(param_1 + 0xd8) != 0) {
        return *(int *)(param_1 + 0xd8);
      }
      puVar7 = param_2;
      do {
        while( true ) {
          if (puVar7 == param_2 + param_3) {
            return *(int *)(param_1 + 0xd8);
          }
          sVar1 = *(short *)(param_1 + 0x50);
          sVar2 = sVar1 + 1;
          *(short *)(param_1 + 0x50) = sVar2;
          puVar8 = puVar7 + 1;
          *(undefined1 *)(sVar1 + param_1 + 0x52) = *puVar7;
          uVar3 = *(uint *)(param_1 + 0x48);
          uVar5 = *(uint *)(param_1 + 0x4c);
          *(uint *)(param_1 + 0x48) = uVar3 + 8;
          *(uint *)(param_1 + 0x4c) = uVar5 + (0xfffffff7 < uVar3);
          puVar7 = puVar8;
          if (CARRY4(uVar5,(uint)(0xfffffff7 < uVar3))) break;
LAB_414f08cc:
          if ((*(int *)(param_1 + 0xd8) == 0) && (sVar2 == 0x80)) {
            FUN_414ee730(param_1);
          }
        }
        iVar4 = *(uint *)(param_1 + 0x40) + 1;
        iVar6 = *(int *)(param_1 + 0x44) + (uint)(0xfffffffe < *(uint *)(param_1 + 0x40));
        *(int *)(param_1 + 0x40) = iVar4;
        *(int *)(param_1 + 0x44) = iVar6;
        if (iVar6 != 0 || iVar4 != 0) goto LAB_414f08cc;
        *(undefined4 *)(param_1 + 0xd8) = 2;
      } while( true );
    }
  }
  return 1;
}
