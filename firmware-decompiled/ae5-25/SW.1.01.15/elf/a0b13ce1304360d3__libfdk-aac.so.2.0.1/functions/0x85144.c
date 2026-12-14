// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085144
// 地址：0x85144
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00085144(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;

  uVar2 = *(uint *)(param_1 + 0x470);
  if (param_2 != (uint *)0x0) {
    uVar6 = param_2[1];
    if (uVar6 + 1 < 0x20) {
      param_2[1] = uVar6 + 1;
      *param_2 = uVar2 & 1 | *param_2 << 1;
      uVar2 = *(uint *)(param_1 + 0x470);
    }
    else {
      uVar4 = *param_2 << (0x20 - uVar6 & 0xff);
      FUN_00099f5c(param_2 + 2,(uVar2 & 1) >> (uVar6 - 0x1f & 0xff) | uVar4,0x20,uVar4,param_4);
      *param_2 = uVar2 & 1;
      param_2[1] = uVar6 - 0x1f;
      uVar2 = *(uint *)(param_1 + 0x470);
    }
  }
  if ((uVar2 == 0) || (iVar3 = *(int *)(param_1 + 0x46c), iVar3 < 1)) {
    iVar1 = 1;
  }
  else {
    pbVar7 = (byte *)(param_1 + 0x473);
    iVar5 = 0;
    do {
      pbVar7 = pbVar7 + 1;
      if (param_2 != (uint *)0x0) {
        uVar2 = param_2[1];
        uVar6 = *pbVar7 & 1;
        if (uVar2 + 1 < 0x20) {
          param_2[1] = uVar2 + 1;
          *param_2 = uVar6 | *param_2 << 1;
          iVar3 = *(int *)(param_1 + 0x46c);
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       *param_2 << (0x20 - uVar2 & 0xff) | uVar6 >> (uVar2 - 0x1f & 0xff),0x20,
                       *param_2,param_4);
          *param_2 = uVar6;
          param_2[1] = uVar2 - 0x1f;
          iVar3 = *(int *)(param_1 + 0x46c);
        }
      }
      iVar1 = iVar5 + 2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return iVar1;
}
