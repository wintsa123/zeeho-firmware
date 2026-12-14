// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000986b4、software_interrupt、FUN_00086aac，操作全局量 DAT_000dafbc、DAT_000da62c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e5ac
// 地址：0x8e5ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008e5ac(uint *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_1c [8];

  uVar1 = *param_1;
  if (0x7fffffffU - DAT_000dafbc < uVar1) {
    puVar3 = (undefined4 *)FUN_000986b4();
    *puVar3 = 0xc;
    return (undefined1 *)0x0;
  }
  uVar1 = (-uVar1 & DAT_000dafbc - 1U) + uVar1;
  if (DAT_000da62c == (undefined1 *)0x0) {
    software_interrupt(0);
    DAT_000da62c = (undefined1 *)0x0;
  }
  if (uVar1 < ~(uint)DAT_000da62c) {
    puVar2 = DAT_000da62c + uVar1;
    puVar5 = DAT_000dafa8;
    if (DAT_000dafa8 < (undefined1 *)0x800000) {
      puVar5 = (undefined1 *)0x800000;
    }
    bVar7 = puVar5 + -0x800000 <= puVar2;
    bVar6 = puVar2 == puVar5 + -0x800000;
    if (bVar7 && !bVar6) {
      bVar7 = DAT_000da62c <= DAT_000dafa8;
      bVar6 = DAT_000dafa8 == DAT_000da62c;
    }
    if (!bVar7 || bVar6) {
      puVar5 = auStack_1c;
      if (auStack_1c < (undefined1 *)0x800000) {
        puVar5 = (undefined1 *)0x800000;
      }
      if ((puVar2 <= puVar5 + -0x800000) || (auStack_1c <= DAT_000da62c)) {
        software_interrupt(0);
        if (DAT_000da62c + uVar1 == puVar2) {
          *param_1 = uVar1;
          puVar5 = DAT_000da62c;
          DAT_000da62c = DAT_000da62c + uVar1;
          return puVar5;
        }
      }
    }
  }
  uVar4 = DAT_000dafbc << (DAT_000da630 >> 1 & 0xff);
  if (uVar4 < uVar1) {
    uVar4 = uVar1;
  }
  puVar5 = (undefined1 *)FUN_00086aac(0,uVar4,3,0x22,0xffffffff);
  if (puVar5 == (undefined1 *)0xffffffff) {
    puVar5 = (undefined1 *)0x0;
  }
  else {
    *param_1 = uVar4;
    DAT_000da630 = DAT_000da630 + 1;
  }
  return puVar5;
}
