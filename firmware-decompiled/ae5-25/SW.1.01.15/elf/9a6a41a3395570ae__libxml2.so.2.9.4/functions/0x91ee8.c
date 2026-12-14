// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0008aaa4、FUN_00090578、xmlSchemaGetBuiltInType、FUN_0008fc5c，使用字符串 "name"，并访问全局量 DAT_000df924，根据条件分支处理。
// 名称：FUN_00091ee8
// 地址：0x91ee8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_00091ee8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_2c [2];

  iVar5 = *(int *)(param_3 + 0x2c);
  local_2c[0] = 0;
joined_r0x00091f02:
  if (iVar5 != 0) {
    do {
      if (*(int *)(iVar5 + 0x24) == 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000df924);
        if (((iVar1 == 0) && (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"name"), iVar1 == 0))
           && ((param_4 != 0x18 ||
               (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"refer"), iVar1 == 0))))
        goto LAB_00091f4a;
      }
      else {
        iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar1 != 0) goto LAB_00091f4a;
      }
      iVar5 = *(int *)(iVar5 + 0x18);
      if (iVar5 == 0) break;
    } while( true );
  }
  iVar5 = FUN_0008aaa4(param_3,"name");
  if (iVar5 == 0) {
    FUN_00090578(param_1,param_3,"name");
    piVar3 = (int *)0x0;
  }
  else {
    uVar2 = xmlSchemaGetBuiltInType(0x16);
    iVar1 = FUN_0008fc5c(param_1,iVar5,uVar2,local_2c);
    iVar5 = local_2c[0];
    if ((iVar1 != 0) || (param_1 == 0 || (param_2 == 0 || local_2c[0] == 0))) {
      return (int *)0x0;
    }
    piVar3 = (int *)(*xmlMalloc)(0x28);
    if (piVar3 == (int *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating an identity-constraint definition");
    }
    else {
      iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar3[1] = 0;
      piVar3[2] = iVar1;
      piVar3[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar3[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar3[5] = 0;
      piVar3[6] = iVar1;
      piVar3[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar3[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar3[8] = 0;
      piVar3[9] = iVar1;
      iVar1 = *(int *)(param_1 + 0x1c);
      piVar3[4] = iVar5;
      piVar3[5] = param_5;
      iVar5 = *(int *)(iVar1 + 0x10);
      *piVar3 = param_4;
      piVar3[3] = param_3;
      FUN_0008bb3c(iVar5 + 0x2c,5,piVar3);
      if (param_4 == 0x18) {
        FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,piVar3);
        FUN_0008dc04(param_1,param_3);
        iVar5 = FUN_0008aaa4(param_3,"refer");
        if (iVar5 == 0) {
          FUN_00090578(param_1,param_3,"refer");
        }
        else {
          iVar1 = FUN_0008c128(param_1,0x17,0,0);
          piVar3[9] = iVar1;
          if (iVar1 == 0) {
            return (int *)0x0;
          }
          FUN_0008d750(param_1,param_2,iVar5,iVar1 + 0x10,iVar1 + 0xc);
          FUN_00091c70(param_1,param_3,iVar5,*(undefined4 *)(piVar3[9] + 0x10));
        }
      }
      else {
        FUN_0008dc04(param_1,param_3);
      }
      iVar5 = *(int *)(param_3 + 0xc);
      if (iVar5 == 0) {
LAB_00092092:
        FUN_0009081c(param_1,0xbda,param_3,0,"A child element is missing",
                     "(annotation?, (selector, field+))");
        return piVar3;
      }
      if (*(int *)(iVar5 + 0x24) != 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"annotation");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) {
          iVar1 = FUN_000908ac(param_1,iVar5,1);
          iVar5 = *(int *)(iVar5 + 0x18);
          piVar3[1] = iVar1;
          if (iVar5 == 0) goto LAB_00092092;
        }
        if (((*(int *)(iVar5 + 0x24) != 0) &&
            (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"selector"), iVar1 != 0)) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) {
          iVar1 = FUN_00091054(param_1,piVar3,iVar5,0);
          iVar5 = *(int *)(iVar5 + 0x18);
          piVar3[6] = iVar1;
          if (iVar5 == 0) {
            FUN_0009081c(param_1,0xbd9,param_3,0,0,"(annotation?, (selector, field+))");
            return piVar3;
          }
          if (((*(int *)(iVar5 + 0x24) == 0) ||
              (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"field"), iVar1 == 0)) ||
             (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                  "http://www.w3.org/2001/XMLSchema"), iVar1 == 0)) {
            FUN_0009081c(param_1,0xbd9,param_3,iVar5,0,"(annotation?, (selector, field+))");
          }
          else {
            piVar6 = (int *)0x0;
            do {
              piVar4 = (int *)FUN_00091054(param_1,piVar3,iVar5,1);
              if (piVar4 != (int *)0x0) {
                iVar1 = piVar3[8];
                piVar4[2] = iVar1;
                piVar3[8] = iVar1 + 1;
                if (piVar6 == (int *)0x0) {
                  piVar3[7] = (int)piVar4;
                  piVar6 = piVar4;
                }
                else {
                  *piVar6 = (int)piVar4;
                  piVar6 = piVar4;
                }
              }
              iVar5 = *(int *)(iVar5 + 0x18);
              if (iVar5 == 0) {
                return piVar3;
              }
            } while (((*(int *)(iVar5 + 0x24) != 0) &&
                     (iVar1 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"field"), iVar1 != 0)) &&
                    (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                                         "http://www.w3.org/2001/XMLSchema"), iVar1 != 0));
          }
        }
      }
      FUN_0009081c(param_1,0xbd9,param_3,iVar5,0,"(annotation?, (selector, field+))");
    }
  }
  return piVar3;
LAB_00091f4a:
  FUN_0008ccec(param_1,iVar5);
  iVar5 = *(int *)(iVar5 + 0x18);
  goto joined_r0x00091f02;
}
