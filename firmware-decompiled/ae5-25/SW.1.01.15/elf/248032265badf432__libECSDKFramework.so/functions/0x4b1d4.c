// 功能：构造 ECOTAUpdateSoftware 对象。
// 名称：ECOTAUpdateSoftware
// 地址：0x4b1d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(ECSDKFrameWork::ECOTAUpdateSoftware&&)
    */

ECOTAUpdateSoftware * __thiscall
ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware
          (ECOTAUpdateSoftware *this,ECOTAUpdateSoftware *param_1)

{
  ECOTAUpdateSoftware EVar1;
  ECOTAUpdateSoftware *pEVar2;
  ECOTAUpdateSoftware *pEVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  *(ECOTAUpdateSoftware **)this = this + 8;
  pEVar3 = param_1 + 8;
  if (*(ECOTAUpdateSoftware **)param_1 == pEVar3) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 8) = *(undefined4 *)pEVar3;
    *(undefined4 *)(this + 0xc) = uVar6;
    *(undefined4 *)(this + 0x10) = uVar5;
    *(undefined4 *)(this + 0x14) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)this = *(ECOTAUpdateSoftware **)param_1;
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  pEVar2 = param_1 + 0x20;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(ECOTAUpdateSoftware **)param_1 = pEVar3;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0x18) = this + 0x20;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x18) == pEVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0x24);
    uVar5 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)pEVar2;
    *(undefined4 *)(this + 0x24) = uVar6;
    *(undefined4 *)(this + 0x28) = uVar5;
    *(undefined4 *)(this + 0x2c) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x18) = *(ECOTAUpdateSoftware **)(param_1 + 0x18);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(ECOTAUpdateSoftware **)(param_1 + 0x18) = pEVar2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = (ECOTAUpdateSoftware)0x0;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  pEVar3 = param_1 + 0x44;
  *(undefined4 *)(this + 0x30) = uVar4;
  *(undefined4 *)(this + 0x34) = uVar5;
  *(ECOTAUpdateSoftware **)(this + 0x3c) = this + 0x44;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x3c) == pEVar3) {
    uVar6 = *(undefined4 *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)pEVar3;
    *(undefined4 *)(this + 0x48) = uVar6;
    *(undefined4 *)(this + 0x4c) = uVar5;
    *(undefined4 *)(this + 0x50) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x3c) = *(ECOTAUpdateSoftware **)(param_1 + 0x3c);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  }
  pEVar2 = param_1 + 0x5c;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(ECOTAUpdateSoftware **)(param_1 + 0x3c) = pEVar3;
  *(undefined4 *)(param_1 + 0x40) = 0;
  param_1[0x44] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0x54) = this + 0x5c;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x54) == pEVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0x60);
    uVar5 = *(undefined4 *)(param_1 + 100);
    uVar4 = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)pEVar2;
    *(undefined4 *)(this + 0x60) = uVar6;
    *(undefined4 *)(this + 100) = uVar5;
    *(undefined4 *)(this + 0x68) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x54) = *(ECOTAUpdateSoftware **)(param_1 + 0x54);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  }
  pEVar3 = param_1 + 0x74;
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(ECOTAUpdateSoftware **)(param_1 + 0x54) = pEVar2;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x5c] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0x6c) = this + 0x74;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x6c) == pEVar3) {
    uVar6 = *(undefined4 *)(param_1 + 0x78);
    uVar5 = *(undefined4 *)(param_1 + 0x7c);
    uVar4 = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)pEVar3;
    *(undefined4 *)(this + 0x78) = uVar6;
    *(undefined4 *)(this + 0x7c) = uVar5;
    *(undefined4 *)(this + 0x80) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x6c) = *(ECOTAUpdateSoftware **)(param_1 + 0x6c);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  }
  pEVar2 = param_1 + 0x8c;
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(ECOTAUpdateSoftware **)(param_1 + 0x6c) = pEVar3;
  *(undefined4 *)(param_1 + 0x70) = 0;
  param_1[0x74] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0x84) = this + 0x8c;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x84) == pEVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0x90);
    uVar5 = *(undefined4 *)(param_1 + 0x94);
    uVar4 = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)pEVar2;
    *(undefined4 *)(this + 0x90) = uVar6;
    *(undefined4 *)(this + 0x94) = uVar5;
    *(undefined4 *)(this + 0x98) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x84) = *(ECOTAUpdateSoftware **)(param_1 + 0x84);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  }
  pEVar3 = param_1 + 0xa4;
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(ECOTAUpdateSoftware **)(param_1 + 0x84) = pEVar2;
  *(undefined4 *)(param_1 + 0x88) = 0;
  param_1[0x8c] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0x9c) = this + 0xa4;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0x9c) == pEVar3) {
    uVar6 = *(undefined4 *)(param_1 + 0xa8);
    uVar5 = *(undefined4 *)(param_1 + 0xac);
    uVar4 = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)pEVar3;
    *(undefined4 *)(this + 0xa8) = uVar6;
    *(undefined4 *)(this + 0xac) = uVar5;
    *(undefined4 *)(this + 0xb0) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0x9c) = *(ECOTAUpdateSoftware **)(param_1 + 0x9c);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  }
  pEVar2 = param_1 + 0xc0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(ECOTAUpdateSoftware **)(param_1 + 0x9c) = pEVar3;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  param_1[0xa4] = (ECOTAUpdateSoftware)0x0;
  this[0xb4] = param_1[0xb4];
  *(ECOTAUpdateSoftware **)(this + 0xb8) = this + 0xc0;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0xb8) == pEVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0xc4);
    uVar5 = *(undefined4 *)(param_1 + 200);
    uVar4 = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)pEVar2;
    *(undefined4 *)(this + 0xc4) = uVar6;
    *(undefined4 *)(this + 200) = uVar5;
    *(undefined4 *)(this + 0xcc) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0xb8) = *(ECOTAUpdateSoftware **)(param_1 + 0xb8);
    *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  }
  pEVar3 = param_1 + 0xd8;
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(ECOTAUpdateSoftware **)(param_1 + 0xb8) = pEVar2;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  param_1[0xc0] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0xd0) = this + 0xd8;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0xd0) == pEVar3) {
    uVar6 = *(undefined4 *)(param_1 + 0xdc);
    uVar5 = *(undefined4 *)(param_1 + 0xe0);
    uVar4 = *(undefined4 *)(param_1 + 0xe4);
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)pEVar3;
    *(undefined4 *)(this + 0xdc) = uVar6;
    *(undefined4 *)(this + 0xe0) = uVar5;
    *(undefined4 *)(this + 0xe4) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0xd0) = *(ECOTAUpdateSoftware **)(param_1 + 0xd0);
    *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  }
  pEVar2 = param_1 + 0xf0;
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(ECOTAUpdateSoftware **)(param_1 + 0xd0) = pEVar3;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  param_1[0xd8] = (ECOTAUpdateSoftware)0x0;
  *(ECOTAUpdateSoftware **)(this + 0xe8) = this + 0xf0;
  if (*(ECOTAUpdateSoftware **)(param_1 + 0xe8) == pEVar2) {
    uVar6 = *(undefined4 *)(param_1 + 0xf4);
    uVar5 = *(undefined4 *)(param_1 + 0xf8);
    uVar4 = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(this + 0xf0) = *(undefined4 *)pEVar2;
    *(undefined4 *)(this + 0xf4) = uVar6;
    *(undefined4 *)(this + 0xf8) = uVar5;
    *(undefined4 *)(this + 0xfc) = uVar4;
  }
  else {
    *(ECOTAUpdateSoftware **)(this + 0xe8) = *(ECOTAUpdateSoftware **)(param_1 + 0xe8);
    *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  }
  EVar1 = param_1[0x100];
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(ECOTAUpdateSoftware **)(param_1 + 0xe8) = pEVar2;
  *(undefined4 *)(param_1 + 0xec) = 0;
  param_1[0xf0] = (ECOTAUpdateSoftware)0x0;
  this[0x100] = EVar1;
  return this;
}
