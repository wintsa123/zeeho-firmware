// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081270、FUN_00090b98、FUN_0008603c、FUN_0001d8e8、FUN_0008b8ec，使用字符串 "/uevent"，并访问全局量 DAT_000ad13e，根据条件分支处理。
// 名称：FUN_00043590
// 地址：0x43590
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00043590(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar2 = FUN_00081270(param_1,"/uevent");
  iVar3 = FUN_00090b98(uVar2,0x804c5);
  uVar5 = 0;
  FUN_0008603c(uVar2);
  uVar2 = 0;
  uVar7 = 0;
  iVar6 = 0;
  while (iVar4 = FUN_0001d8e8(iVar3,&local_38,0x470204,&DAT_000ad13e), uVar1 = local_38, iVar4 != 0)
  {
    if ((*(int *)(iVar3 + 0x18) == 1) && (iVar4 = FUN_0008b8ec(local_38,"DEVTYPE"), iVar4 == 0))
    break;
    iVar4 = FUN_0008b8ec(uVar1,"PRODUCT");
    if (iVar4 == 0) {
      uVar2 = FUN_0009030a(local_34,0x10);
      uVar5 = FUN_0009030a(local_30,0x10);
    }
    else {
      iVar4 = FUN_0008b8ec(uVar1,"BUSNUM");
      if (iVar4 == 0) {
        iVar6 = FUN_00097514(local_34);
      }
      else {
        iVar4 = FUN_0008b8ec(uVar1,"DEVNUM");
        if (iVar4 == 0) {
          uVar7 = FUN_00097514(local_34);
        }
      }
    }
  }
  FUN_00090b6e(iVar3);
  if (iVar6 != 0) {
    FUN_0008a950("Bus %s Device %s: ID %04x:%04x\n",iVar6,uVar7,uVar2,uVar5);
    FUN_0008603c(iVar6);
    FUN_0008603c(uVar7);
  }
  return 1;
}
