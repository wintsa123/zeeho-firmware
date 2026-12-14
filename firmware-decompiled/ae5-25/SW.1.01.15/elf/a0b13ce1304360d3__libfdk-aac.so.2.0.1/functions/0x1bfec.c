// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021a50、FUN_00022404、FUN_00021b1c、FUN_00083be8、FUN_00013928，操作全局量 LAB_0001c050，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bfec
// 地址：0x1bfec
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0001bfec(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  if (param_1 == 0) {
    uVar1 = FUN_00021a50();
    uVar2 = FUN_00022404(0);
    iVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    iVar5 = param_1 + 0x630;
    uVar6 = *(undefined4 *)(param_1 + 0x764);
    uVar7 = *(undefined4 *)(param_1 + 0xe0c);
    uVar8 = *(undefined4 *)(param_1 + 0xe50);
    if ((*(uint *)(param_1 + 0x30) & 0x4300) != 0 && 1 < param_2) {
      uVar2 = 0;
      uVar1 = 0xffffffff;
      iVar3 = 0x200a;
      goto LAB_0001c050;
    }
    uVar1 = FUN_00021a50(iVar5);
    uVar2 = FUN_00022404(iVar5);
  }
  iVar3 = FUN_00021b1c(iVar5,param_2,0xfffe,0xfffe,0xfffe,0xfffe);
  if (iVar3 == 0 || iVar3 == 0x2001) {
    uVar4 = FUN_00022404(iVar5);
    iVar3 = FUN_00083be8(uVar6,0,uVar4);
    if ((iVar3 == 0) || (iVar3 == 3)) {
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x76c) = uVar4;
      }
      iVar3 = FUN_00013928(uVar7,3);
      if (iVar3 != 0) {
        if (iVar3 == 0x2001) {
          return 0x2001;
        }
        goto LAB_0001c050;
      }
      iVar3 = FUN_0009724c(uVar8,0x11,uVar4);
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar3 == 5) {
        return 0x2001;
      }
    }
    iVar3 = 0x200a;
  }
LAB_0001c050:
  FUN_00021b1c(iVar5,uVar1,0xfffe,0xfffe,0xfffe,0xfffe);
  FUN_00083be8(uVar6,0,uVar2);
  FUN_00013928(uVar7,3,uVar2);
  FUN_0009724c(uVar8,0x11,uVar2);
  return iVar3;
}
