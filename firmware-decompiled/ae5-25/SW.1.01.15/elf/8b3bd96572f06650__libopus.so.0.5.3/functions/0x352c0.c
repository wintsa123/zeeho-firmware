// 功能：实现 opus_multistream_surround_encoder_init：初始化、分配或创建对象并建立所需关联；调用 FUN_00034448，操作全局量 LAB_000352fc、DAT_0003bf4c，根据条件分支处理，包含循环遍历。
// 名称：opus_multistream_surround_encoder_init
// 地址：0x352c0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4
opus_multistream_surround_encoder_init
          (int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,undefined4 *param_6,
          undefined1 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined *puVar5;

  if (param_3 - 1U < 0xff) {
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
    if (param_4 == 0) {
      if (param_3 == 1) {
        *param_5 = 1;
        *param_6 = 0;
        *param_7 = 0;
LAB_000352fc:
        uVar1 = FUN_00034448();
        return uVar1;
      }
      if (param_3 == 2) {
        *param_5 = 1;
        *param_6 = 1;
        param_7[1] = 1;
        *param_7 = 0;
        goto LAB_000352fc;
      }
    }
    else {
      if (param_3 < 9 && param_4 == 1) {
        iVar2 = (param_3 - 1U) * 0x10;
        uVar1 = *(undefined4 *)(&DAT_0003bf4c + iVar2);
        puVar5 = &UNK_0003bf4f + iVar2;
        *param_5 = *(int *)(&DAT_0003bf48 + iVar2);
        *param_6 = uVar1;
        puVar3 = param_7;
        do {
          puVar5 = puVar5 + 1;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar5;
          puVar3 = puVar4;
        } while (param_7 + param_3 != puVar4);
        if (5 < param_3) {
          *(int *)(param_1 + 0x110) = *param_5 + -1;
        }
        goto LAB_000352fc;
      }
      if (param_4 == 0xff) {
        param_7 = param_7 + -1;
        *param_5 = param_3;
        *param_6 = 0;
        iVar2 = 0;
        do {
          param_7 = param_7 + 1;
          *param_7 = (char)iVar2;
          iVar2 = iVar2 + 1;
        } while (param_3 != iVar2);
        goto LAB_000352fc;
      }
    }
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
