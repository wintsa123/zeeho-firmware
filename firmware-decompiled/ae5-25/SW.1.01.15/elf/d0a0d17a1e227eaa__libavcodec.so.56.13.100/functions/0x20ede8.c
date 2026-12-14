// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0020ec88、FUN_0009f8a8，操作全局量 LAB_0020eede，根据条件分支处理，包含循环遍历。
// 名称：FUN_0020ede8
// 地址：0x20ede8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020ede8(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int local_72c;
  undefined1 local_728 [256];
  undefined2 local_628 [256];
  uint local_428 [257];

  sVar1 = *(short *)(param_2 + param_3 * 8);
  iVar3 = param_2 + param_3 * 8;
  local_72c = 0;
  if (sVar1 == -1) {
    if ((param_4 & 2) == 0) {
      iVar5 = 0;
      uVar8 = 0;
      do {
        if (*(int *)(iVar3 + 4) == 0) {
          uVar4 = (undefined2)iVar5;
          uVar2 = 0xff;
          puVar9 = local_728 + local_72c;
          iVar3 = local_72c + 1;
          puVar7 = local_428 + local_72c;
          puVar6 = local_628 + local_72c;
          goto LAB_0020eede;
        }
        iVar5 = iVar5 + 1;
        FUN_0020ec88(local_428,local_628,local_728,param_2,(int)*(short *)(iVar3 + 2),uVar8 << 1,
                     iVar5,&local_72c,1);
        uVar8 = uVar8 << 1 | 1;
        iVar3 = *(short *)(iVar3 + 2) + 1;
        sVar1 = *(short *)(param_2 + iVar3 * 8);
        iVar3 = param_2 + iVar3 * 8;
      } while (sVar1 == -1);
    }
    else {
      iVar5 = 0;
      uVar8 = 0;
      do {
        iVar5 = iVar5 + 1;
        FUN_0020ec88(local_428,local_628,local_728,param_2,(int)*(short *)(iVar3 + 2),uVar8 << 1,
                     iVar5,&local_72c,0);
        uVar8 = uVar8 << 1 | 1;
        iVar3 = *(short *)(iVar3 + 2) + 1;
        sVar1 = *(short *)(param_2 + iVar3 * 8);
        iVar3 = param_2 + iVar3 * 8;
      } while (sVar1 == -1);
    }
    uVar4 = (undefined2)iVar5;
    uVar2 = (undefined1)sVar1;
    puVar9 = local_728 + local_72c;
    iVar3 = local_72c + 1;
    puVar7 = local_428 + local_72c;
    puVar6 = local_628 + local_72c;
  }
  else {
    puVar9 = local_728;
    puVar6 = local_628;
    puVar7 = local_428;
    uVar2 = (undefined1)sVar1;
    uVar4 = 0;
    uVar8 = 0;
    iVar3 = 1;
  }
LAB_0020eede:
  *puVar7 = uVar8;
  *puVar6 = uVar4;
  *puVar9 = uVar2;
  local_72c = iVar3;
  FUN_0009f8a8(param_1,param_5,iVar3,local_628,2,2,local_428,4,4,local_728,1,1,0);
  return;
}
