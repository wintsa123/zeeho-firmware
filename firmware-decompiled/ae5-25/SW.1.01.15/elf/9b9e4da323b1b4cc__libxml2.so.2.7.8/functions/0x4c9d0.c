// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStringCurrentChar、FUN_0004c48c、FUN_0004c5a0，操作全局量 LAB_0004c7e8、LAB_0004c8f6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004c9d0
// 地址：0x4c9d0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0004c9d0(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack_1c;

  iVar5 = param_2 + -2;
  uStack_1c = param_3;
  switch(param_2) {
  case 2:
  case 3:
  case 5:
  case 10:
    if (param_3 != 0) {
      uVar2 = xmlStringCurrentChar(0,param_3,&uStack_1c,iVar5,param_1);
      uVar1 = uStack_1c;
      iVar5 = FUN_0004c48c(param_1,uVar2);
      uVar4 = 0;
      if (iVar5 != 0) {
        iVar5 = xmlStringCurrentChar(0,param_3 + uVar1,&uStack_1c);
        iVar6 = param_3 + uVar1 + uStack_1c;
        while (iVar3 = FUN_0004c5a0(param_1,iVar5), iVar3 != 0) {
          iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
          iVar6 = iVar6 + uStack_1c;
        }
        uVar4 = (uint)(iVar5 == 0);
      }
      return uVar4;
    }
    break;
  case 4:
  case 6:
    if (param_3 != 0) {
      uVar2 = xmlStringCurrentChar(0,param_3,&uStack_1c,iVar5,param_1);
      uVar4 = uStack_1c;
      iVar5 = FUN_0004c48c(param_1,uVar2);
      if (iVar5 == 0) {
LAB_0004c7e8:
        uVar4 = 0;
      }
      else {
        iVar5 = xmlStringCurrentChar(0,param_3 + uVar4,&uStack_1c);
        iVar6 = param_3 + uVar4 + uStack_1c;
        while (iVar3 = FUN_0004c5a0(param_1,iVar5), iVar3 != 0) {
          iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
          iVar6 = iVar6 + uStack_1c;
        }
        while (iVar5 == 0x20) {
          do {
            iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
            iVar6 = iVar6 + uStack_1c;
          } while (iVar5 == 0x20);
          iVar5 = FUN_0004c48c(param_1,iVar5);
          if (iVar5 == 0) goto LAB_0004c7e8;
          do {
            iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
            iVar6 = iVar6 + uStack_1c;
            iVar3 = FUN_0004c5a0(param_1,iVar5);
          } while (iVar3 != 0);
        }
        uVar4 = (uint)(iVar5 == 0);
      }
      return uVar4;
    }
    break;
  case 7:
    if (param_3 != 0) {
      uVar2 = xmlStringCurrentChar(0,param_3,&uStack_1c,iVar5,param_1);
      uVar1 = uStack_1c;
      iVar5 = FUN_0004c5a0(param_1,uVar2);
      uVar4 = 0;
      if (iVar5 != 0) {
        iVar5 = xmlStringCurrentChar(0,param_3 + uVar1,&uStack_1c);
        iVar6 = param_3 + uVar1 + uStack_1c;
        while (iVar3 = FUN_0004c5a0(param_1,iVar5), iVar3 != 0) {
          iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
          iVar6 = iVar6 + uStack_1c;
        }
        uVar4 = (uint)(iVar5 == 0);
      }
      return uVar4;
    }
    break;
  case 8:
  case 9:
    if (param_3 != 0) {
      uVar2 = param_1;
      iVar5 = xmlStringCurrentChar(0,param_3,&uStack_1c,iVar5,param_1);
      iVar6 = param_3 + uStack_1c;
      while (((iVar5 < 0x100 && (iVar5 - 9U < 0x18)) &&
             (uVar4 = ~(0x800013U >> (iVar5 - 9U & 0xff)), (uVar4 & 1) == 0))) {
        iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c,uVar4,uVar2);
        iVar6 = iVar6 + uStack_1c;
      }
      iVar3 = FUN_0004c5a0(param_1,iVar5);
      if (iVar3 == 0) {
LAB_0004c8f6:
        uVar4 = 0;
      }
      else {
        while (iVar3 = FUN_0004c5a0(param_1,iVar5), iVar3 != 0) {
          iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
          iVar6 = iVar6 + uStack_1c;
        }
        while (iVar5 == 0x20) {
          do {
            iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
            iVar6 = iVar6 + uStack_1c;
          } while (iVar5 == 0x20);
          if (iVar5 == 0) {
            return 1;
          }
          iVar5 = FUN_0004c5a0(param_1,iVar5);
          if (iVar5 == 0) goto LAB_0004c8f6;
          do {
            iVar5 = xmlStringCurrentChar(0,iVar6,&uStack_1c);
            iVar6 = iVar6 + uStack_1c;
            iVar3 = FUN_0004c5a0(param_1,iVar5);
          } while (iVar3 != 0);
        }
        uVar4 = (uint)(iVar5 == 0);
      }
      return uVar4;
    }
    break;
  default:
    param_3 = 1;
  }
  return param_3;
}
