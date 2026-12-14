// 功能：实现 av_cast5_init：初始化、分配或创建对象并建立所需关联；调用 memcpy、FUN_00017c54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_cast5_init
// 地址：0x18568
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_cast5_init(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  uint auStack_28 [4];

  if (((param_3 & 7) == 0) && (param_3 - 0x28 < 0x59)) {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    puVar1 = memcpy(&local_48,param_2,(int)param_3 >> 3);
    if ((int)param_3 < 0x51) {
      uVar2 = 0xc;
    }
    else {
      uVar2 = 0x10;
    }
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    iVar4 = 0;
    puVar6 = auStack_28;
    do {
      iVar4 = iVar4 + 1;
      uVar5 = *puVar1;
      *puVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      puVar1 = puVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 4);
    FUN_00017c54(uVar2,param_1,auStack_28,auStack_38);
    FUN_00017c54(*(undefined4 *)(param_1 + 0x88),(uint *)(param_1 + 0x44),auStack_28,auStack_38);
    iVar3 = *(int *)(param_1 + 0x88);
    puVar1 = (uint *)(param_1 + 0x44);
    iVar4 = 0;
    while (iVar4 <= iVar3) {
      *puVar1 = *puVar1 & 0x1f;
      puVar1 = puVar1 + 1;
      iVar4 = iVar4 + 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
