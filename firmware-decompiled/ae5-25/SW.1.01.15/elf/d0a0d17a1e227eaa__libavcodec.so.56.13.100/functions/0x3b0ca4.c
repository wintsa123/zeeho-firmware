// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003ac4a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003b0ca4
// 地址：0x3b0ca4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003b0ca4(int param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
                 uint param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_3c;
  int local_38;

  iVar2 = *(int *)(param_1 + 0x3c);
  iVar5 = *(int *)(iVar2 + 0x43c);
  local_3c = *(int *)(*(int *)(iVar2 + 0x550) + 0x20);
  local_38 = *(int *)(*(int *)(iVar2 + 0x550) + 0x24);
  if (param_7 != 3) {
    uVar3 = param_2;
    uVar4 = param_3;
    do {
      iVar1 = 4 >> (param_7 & 0xff);
      param_2 = iVar1 + uVar3;
      param_3 = iVar1 + uVar4;
      if (*(uint *)(iVar5 + 0x3c) == param_7) {
        FUN_003ac4a4(param_1,uVar3,uVar4,param_4,param_5,param_6,param_7,
                     *(undefined4 *)(iVar5 + 0x40));
        if (*(int *)(iVar5 + 0x40) == 1) {
          if (iVar1 + uVar3 < *(uint *)(iVar2 + 0x70c)) {
            FUN_003ac4a4(param_1,iVar1 + uVar3,uVar4,param_4,param_5 + local_3c * iVar1 * 8,
                         param_6 + iVar1 * local_38 * 4,*(undefined4 *)(iVar5 + 0x3c),1);
          }
        }
        else if ((*(int *)(iVar5 + 0x40) == 2) && (iVar1 + uVar4 < *(uint *)(iVar2 + 0x710))) {
          FUN_003ac4a4(param_1,uVar3,iVar1 + uVar4,param_4,param_5 + iVar1 * 8,param_6 + iVar1 * 4,
                       *(undefined4 *)(iVar5 + 0x3c),2);
        }
        return;
      }
      param_7 = param_7 + 1;
      FUN_003b0ca4(param_1,uVar3,uVar4,param_4,param_5,param_6,param_7);
      if (param_3 < *(uint *)(iVar2 + 0x710)) {
        if (param_2 < *(uint *)(iVar2 + 0x70c)) {
          FUN_003b0ca4(param_1,uVar3,param_3,param_4,param_5 + iVar1 * 8,iVar1 * 4 + param_6,param_7
                      );
          iVar5 = param_5 + local_3c * iVar1 * 8;
          param_5 = iVar1 * 8 + iVar5;
          iVar2 = param_6 + iVar1 * local_38 * 4;
          param_6 = iVar1 * 4 + iVar2;
          FUN_003b0ca4(param_1,param_2,uVar4,param_4,iVar5,iVar2,param_7);
        }
        else {
          param_5 = param_5 + iVar1 * 8;
          param_6 = param_6 + iVar1 * 4;
          param_2 = uVar3;
        }
      }
      else {
        param_5 = param_5 + local_3c * iVar1 * 8;
        param_6 = param_6 + iVar1 * local_38 * 4;
        param_2 = uVar3 + iVar1;
        param_3 = uVar4;
        if (*(uint *)(iVar2 + 0x70c) <= uVar3 + iVar1) {
          return;
        }
      }
      iVar2 = *(int *)(param_1 + 0x3c);
      iVar5 = *(int *)(iVar2 + 0x43c);
      local_3c = *(int *)(*(int *)(iVar2 + 0x550) + 0x20);
      local_38 = *(int *)(*(int *)(iVar2 + 0x550) + 0x24);
      uVar3 = param_2;
      uVar4 = param_3;
    } while (param_7 != 3);
  }
  FUN_003ac4a4(param_1,param_2,param_3,param_4,param_5,param_6,*(undefined4 *)(iVar5 + 0x3c),
               *(undefined4 *)(iVar5 + 0x40));
  return;
}
