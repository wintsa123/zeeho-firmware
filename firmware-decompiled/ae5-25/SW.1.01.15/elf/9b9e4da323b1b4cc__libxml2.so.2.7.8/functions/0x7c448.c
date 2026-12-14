// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076718、FUN_00078e9c、FUN_000787a4、FUN_0007c3bc、FUN_00078550，使用字符串 "xs:nonNegativeInteger"，并访问全局量 DAT_000be67c，根据条件分支处理。
// 名称：FUN_0007c448
// 地址：0x7c448
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007c448(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_00076718(param_3,&DAT_000be67c);
  if (iVar1 == 0) {
    FUN_00078e9c(param_1,param_3,&DAT_000be67c);
    return 0;
  }
  iVar2 = FUN_000787a4(param_1,param_2,iVar1,local_2c,&local_30);
  if (iVar2 != 0) {
    return 0;
  }
  FUN_0007c3bc(param_1,param_3,iVar1,local_2c[0]);
  iVar1 = FUN_00078550(param_1,param_3,0xffffffff,"xs:nonNegativeInteger");
  iVar2 = FUN_0007847c(param_1,param_3,0,0x40000000,"(xs:nonNegativeInteger | unbounded)");
  for (iVar5 = *(int *)(param_3 + 0x2c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
    if (*(int *)(iVar5 + 0x24) == 0) {
      iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000be67c);
      if ((((iVar6 == 0) &&
           (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),&DAT_000c01d0), iVar6 == 0)) &&
          (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"minOccurs"), iVar6 == 0)) &&
         (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"maxOccurs"), iVar6 == 0)) {
LAB_0007c5a8:
        FUN_0007b70c(param_1,iVar5);
      }
    }
    else {
      iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x24) + 8),
                          "http://www.w3.org/2001/XMLSchema");
      if (iVar6 != 0) goto LAB_0007c5a8;
    }
  }
  FUN_0007b6e8(param_1,param_3);
  iVar5 = FUN_0007741c(param_1,param_3,iVar1,iVar2);
  if (iVar5 == 0) {
    return 0;
  }
  uVar3 = FUN_0007759c(param_1,0x11,local_30,local_2c[0]);
  *(undefined4 *)(iVar5 + 0xc) = uVar3;
  FUN_0007907c(param_1,param_3,iVar1,iVar2);
  iVar6 = *(int *)(param_3 + 0xc);
  if (iVar6 != 0) {
    if (((*(int *)(iVar6 + 0x24) != 0) &&
        (iVar4 = xmlStrEqual(*(undefined4 *)(iVar6 + 8),"annotation"), iVar4 != 0)) &&
       (iVar4 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar4 != 0)) {
      uVar3 = FUN_0007b788(param_1,iVar6,1);
      iVar6 = *(int *)(iVar6 + 0x18);
      *(undefined4 *)(iVar5 + 4) = uVar3;
      if (iVar6 == 0) goto LAB_0007c56e;
    }
    FUN_000790e8(param_1,0xbd9,param_3,iVar6,0,"(annotation?)");
  }
LAB_0007c56e:
  if (iVar1 == 0 && iVar2 == 0) {
    return 0;
  }
  return iVar5;
}
