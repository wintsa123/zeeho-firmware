// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090c30、FUN_00099f5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00085bc8
// 地址：0x85bc8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00085bc8(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_1 != 0) {
    iVar1 = FUN_00090c30(param_1,0);
    uVar5 = iVar1 + 9 >> 3;
    if (uVar5 != 0) {
      if (param_2 == (uint *)0x0) {
        if ((int)uVar5 < 0xf) {
          iVar1 = 5;
        }
        else {
          iVar1 = 0xd;
        }
        iVar2 = FUN_00090c30(param_1,0);
        uVar3 = iVar2 + 2;
        uVar5 = uVar3 & 7;
        if (uVar5 == 0) {
          return iVar1 + uVar3;
        }
        if (-1 < (int)-uVar3) {
          uVar5 = -(-uVar3 & 7);
        }
        return iVar1 + uVar3 + (8 - uVar5);
      }
      uVar3 = param_2[1];
      uVar4 = uVar3 + 1;
      if (uVar4 < 0x20) {
        param_2[1] = uVar4;
        uVar6 = *param_2 << 1 | 1;
        *param_2 = uVar6;
      }
      else {
        uVar4 = uVar3 - 0x1f;
        uVar6 = 1;
        FUN_00099f5c(param_2 + 2,1U >> (uVar4 & 0xff) | *param_2 << (0x20 - uVar3 & 0xff),0x20);
        *param_2 = 1;
        param_2[1] = uVar4;
      }
      if ((int)uVar5 < 0xf) {
        if (uVar4 + 4 < 0x20) {
          param_2[1] = uVar4 + 4;
          *param_2 = uVar5 & 0xf | uVar6 << 4;
        }
        else {
          FUN_00099f5c(param_2 + 2,
                       uVar6 << (0x20 - uVar4 & 0xff) | (uVar5 & 0xf) >> (uVar4 - 0x1c & 0xff),0x20)
          ;
          *param_2 = uVar5 & 0xf;
          param_2[1] = uVar4 - 0x1c;
        }
        uVar5 = *param_2;
        uVar4 = param_2[1];
        iVar1 = 5;
      }
      else {
        uVar3 = uVar4 + 4;
        if (uVar3 < 0x20) {
          param_2[1] = uVar3;
          uVar7 = uVar6 << 4 | 0xf;
          *param_2 = uVar7;
        }
        else {
          uVar7 = 0xf;
          uVar3 = uVar4 - 0x1c;
          FUN_00099f5c(param_2 + 2,uVar6 << (0x20 - uVar4 & 0xff) | 0xfU >> (uVar3 & 0xff),0x20);
          *param_2 = 0xf;
          param_2[1] = uVar3;
        }
        uVar4 = uVar3 + 8;
        if (uVar4 < 0x20) {
          param_2[1] = uVar4;
          uVar5 = uVar5 - 0xf & 0xff | uVar7 << 8;
          *param_2 = uVar5;
        }
        else {
          uVar5 = uVar5 - 0xf & 0xff;
          uVar4 = uVar3 - 0x18;
          FUN_00099f5c(param_2 + 2,uVar7 << (0x20 - uVar3 & 0xff) | uVar5 >> (uVar4 & 0xff),0x20);
          *param_2 = uVar5;
          param_2[1] = uVar4;
        }
        iVar1 = 0xd;
      }
      if (uVar4 + 2 < 0x20) {
        param_2[1] = uVar4 + 2;
        *param_2 = uVar5 << 2 | 2;
      }
      else {
        FUN_00099f5c(param_2 + 2,2U >> (uVar4 - 0x1e & 0xff) | uVar5 << (0x20 - uVar4 & 0xff),0x20);
        *param_2 = 2;
        param_2[1] = uVar4 - 0x1e;
      }
      iVar2 = FUN_00090c30(param_1,param_2);
      uVar3 = iVar2 + 2;
      uVar5 = uVar3 & 7;
      if (uVar5 == 0) {
        return iVar1 + uVar3;
      }
      uVar4 = param_2[1];
      if (-1 < (int)-uVar3) {
        uVar5 = -(-uVar3 & 7);
      }
      uVar5 = 8 - uVar5;
      if (uVar4 + uVar5 < 0x20) {
        param_2[1] = uVar4 + uVar5;
        *param_2 = *param_2 << (uVar5 & 0xff);
      }
      else {
        iVar2 = 0;
        if (uVar4 != 0) {
          iVar2 = *param_2 << (0x20 - uVar4 & 0xff);
        }
        FUN_00099f5c(param_2 + 2,iVar2,0x20);
        param_2[1] = (uVar4 - 0x20) + uVar5;
        *param_2 = 0;
      }
      return iVar1 + uVar3 + uVar5;
    }
  }
  if (param_2 != (uint *)0x0) {
    uVar5 = param_2[1];
    if (0x1f < uVar5 + 1) {
      FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar5 & 0xff),0x20);
      *param_2 = 0;
      param_2[1] = uVar5 - 0x1f;
      return 1;
    }
    param_2[1] = uVar5 + 1;
    *param_2 = *param_2 << 1;
  }
  return 1;
}
