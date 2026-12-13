// 功能：功能未能确认；可见对 QMapDataBase::createNode 的调用。
// 名称：FUN_00030c14
// 地址：0x30c14
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00030c14(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  uVar1 = QMapDataBase::createNode(param_2,0x14,(QMapNodeBase *)0x4,false);
  *(uint *)(uVar1 + 0xc) = param_1[3];
  FUN_00022ea8();
  uVar2 = param_1[4];
  *(uint *)(uVar1 + 0x10) = uVar2;
  if (uVar2 != 0) {
    FUN_00030b88();
  }
  FUN_0002fa3c(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar3 = (uint *)FUN_00030c14(param_1[1],param_2);
    uVar2 = *puVar3;
    *(uint **)(uVar1 + 4) = puVar3;
    *puVar3 = uVar2 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar3 = (uint *)FUN_00030c14(param_1[2],param_2);
    uVar2 = *puVar3;
    *(uint **)(uVar1 + 8) = puVar3;
    *puVar3 = uVar2 & 3 | uVar1;
  }
  return uVar1;
}
