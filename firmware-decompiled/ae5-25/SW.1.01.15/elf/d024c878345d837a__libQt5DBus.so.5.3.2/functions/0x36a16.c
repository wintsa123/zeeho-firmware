// 功能：功能未能确认；可见对 QMapDataBase::createNode 的调用。
// 名称：FUN_00036a16
// 地址：0x36a16
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00036a16(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar1 = QMapDataBase::createNode(param_2,0x68,(QMapNodeBase *)0x8,false);
  *(uint *)(uVar1 + 0xc) = param_1[3];
  FUN_00022ea8();
  FUN_000367d2(uVar1 + 0x10,param_1 + 4);
  FUN_000349ec(uVar1,*param_1 & 1);
  if (param_1[1] == 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
  }
  else {
    puVar2 = (uint *)FUN_00036a16(param_1[1],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 4) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  if (param_1[2] == 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
  }
  else {
    puVar2 = (uint *)FUN_00036a16(param_1[2],param_2);
    uVar3 = *puVar2;
    *(uint **)(uVar1 + 8) = puVar2;
    *puVar2 = uVar3 & 3 | uVar1;
  }
  return uVar1;
}
