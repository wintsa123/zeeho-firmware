// 功能：实现 jpeg_set_colorspace：设置、写入或发送数据；调用 SUB168，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：jpeg_set_colorspace
// 地址：0x20474
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_set_colorspace(int *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;

  iVar5 = param_1[5];
  if (iVar5 != 100) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x14;
    puVar3[6] = iVar5;
    (*(code *)*puVar3)();
  }
  param_1[0x10] = param_2;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  switch(param_2) {
  case 0:
    break;
  case 1:
    puVar3 = (undefined4 *)param_1[0x11];
    param_1[0x34] = 1;
    param_1[0xf] = 1;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    return;
  case 2:
    puVar3 = (undefined4 *)param_1[0x11];
    param_1[0xf] = 3;
    param_1[0x37] = 1;
    *puVar3 = 0x52;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[0x15] = 0x47;
    puVar3[6] = 0;
    *(undefined8 *)(puVar3 + 0x17) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x19) = 0;
    puVar3[0x1b] = 0;
    puVar3[0x2a] = 0x42;
    *(undefined8 *)(puVar3 + 0x2c) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x2e) = 0;
    puVar3[0x30] = 0;
    return;
  case 3:
    puVar3 = (undefined4 *)param_1[0x11];
    auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar2._0_8_ = 0x100000001;
    auVar2 = auVar2 << 0x40 | auVar2;
    param_1[0x34] = 1;
    param_1[0xf] = 3;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    puVar3[0x15] = 2;
    puVar3[0x17] = *(undefined4 *)auVar2;
    puVar3[0x18] = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    puVar3[0x19] = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    puVar3[0x1a] = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    puVar3[0x2a] = 3;
    puVar3[0x1b] = 1;
    puVar3[0x2c] = *(undefined4 *)auVar2;
    puVar3[0x2d] = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    puVar3[0x2e] = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    puVar3[0x2f] = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    puVar3[0x30] = 1;
    return;
  case 4:
    puVar3 = (undefined4 *)param_1[0x11];
    param_1[0xf] = 4;
    param_1[0x37] = 1;
    *puVar3 = 0x43;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[0x15] = 0x4d;
    puVar3[6] = 0;
    *(undefined8 *)(puVar3 + 0x17) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x19) = 0;
    puVar3[0x1b] = 0;
    puVar3[0x2a] = 0x59;
    *(undefined8 *)(puVar3 + 0x2c) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x2e) = 0;
    puVar3[0x30] = 0;
    puVar3[0x3f] = 0x4b;
    *(undefined8 *)(puVar3 + 0x41) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x43) = 0;
    puVar3[0x45] = 0;
    return;
  case 5:
    puVar3 = (undefined4 *)param_1[0x11];
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x100000001;
    auVar1 = auVar1 << 0x40 | auVar1;
    param_1[0x37] = 1;
    param_1[0xf] = 4;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[0x15] = 2;
    puVar3[6] = 0;
    puVar3[0x17] = *(undefined4 *)auVar1;
    puVar3[0x18] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar3[0x19] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar3[0x1a] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    puVar3[0x1b] = 1;
    puVar3[0x2a] = 3;
    puVar3[0x2c] = *(undefined4 *)auVar1;
    puVar3[0x2d] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar3[0x2e] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar3[0x2f] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    puVar3[0x30] = 1;
    puVar3[0x3f] = 4;
    *(undefined8 *)(puVar3 + 0x41) = 0x200000002;
    *(undefined8 *)(puVar3 + 0x43) = 0;
    puVar3[0x45] = 0;
    return;
  default:
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 10;
                    /* WARNING: Could not recover jumptable at 0x0002065c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(param_1);
    return;
  }
  iVar5 = param_1[9];
  param_1[0xf] = iVar5;
  if (9 < iVar5 - 1U) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0x1a;
    puVar3[6] = iVar5;
    puVar3[7] = 10;
    (*(code *)*puVar3)(param_1);
    iVar5 = param_1[0xf];
    if (iVar5 < 1) {
      return;
    }
  }
  iVar4 = 0;
  puVar6 = (undefined8 *)(param_1[0x11] + 8);
  do {
    *(int *)(puVar6 + -1) = iVar4;
    iVar4 = iVar4 + 1;
    *puVar6 = 0x100000001;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    puVar6 = (undefined8 *)((int)puVar6 + 0x54);
  } while (iVar5 != iVar4);
  return;
}
