// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003424c、FUN_00034290、FUN_000342d0、FUN_00034314、opus_encoder_get_size，操作全局量 LAB_0003458a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034448
// 地址：0x34448
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00034448(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;

  if (((param_3 - 1U < 0xff) && ((param_5 <= param_4 && 0 < param_4) && -1 < param_5)) &&
     (param_4 <= 0xff - param_5)) {
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[0x43] = 0;
    puVar5 = (undefined1 *)((int)param_1 + 0xb);
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    if (param_8 != 1) {
      param_1[0x44] = -1;
    }
    param_1[0x49] = 0;
    puVar6 = (undefined1 *)(param_6 + -1);
    param_1[2] = param_5;
    puVar1 = puVar6 + param_3;
    param_1[0x45] = param_7;
    param_1[0x48] = -1000;
    param_1[0x46] = 5000;
    do {
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar6;
    } while (puVar1 != puVar6);
    iVar2 = FUN_0003424c(param_1);
    if (iVar2 != 0) {
      if (0 < param_1[1]) {
        iVar2 = 0;
        do {
          if (iVar2 < param_1[2]) {
            iVar3 = FUN_00034290(param_1,iVar2,0xffffffff,param_1[2],param_4);
            if (iVar3 == -1) {
              return -1;
            }
            iVar3 = FUN_000342d0(param_1,iVar2);
          }
          else {
            iVar3 = FUN_00034314(param_1,iVar2,0xffffffff);
          }
          if (iVar3 == -1) {
            return -1;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[1]);
      }
      piVar9 = param_1 + 0x4c;
      iVar2 = opus_encoder_get_size(2);
      iVar3 = opus_encoder_get_size(1);
      if (param_1[2] < 1) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        uVar10 = iVar2 + 3U & 0xfffffffc;
        piVar8 = piVar9;
        do {
          while( true ) {
            iVar2 = opus_encoder_init(piVar8,param_2,2,param_7);
            if (iVar2 != 0) {
              return iVar2;
            }
            bVar11 = param_1[0x44] != iVar7;
            iVar7 = iVar7 + 1;
            if (bVar11) break;
            piVar9 = (int *)((int)piVar8 + uVar10);
            opus_encoder_ctl(piVar8,0x2728,1);
            piVar8 = piVar9;
            if (param_1[2] <= iVar7) goto LAB_0003458a;
          }
          piVar9 = (int *)((int)piVar8 + uVar10);
          piVar8 = piVar9;
        } while (iVar7 < param_1[2]);
      }
LAB_0003458a:
      if (iVar7 < param_1[1]) {
        do {
          iVar2 = opus_encoder_init(piVar9,param_2,1,param_7);
          bVar11 = param_1[0x44] == iVar7;
          iVar7 = iVar7 + 1;
          if (bVar11) {
            opus_encoder_ctl(piVar9,0x2728,1);
          }
          if (iVar2 != 0) {
            return iVar2;
          }
          piVar9 = (int *)((int)piVar9 + (iVar3 + 3U & 0xfffffffc));
        } while (iVar7 < param_1[1]);
      }
      if (param_8 == 1) {
        pvVar4 = (void *)FUN_000343c0(param_1);
        memset(pvVar4,0,param_3 << 2);
        pvVar4 = (void *)FUN_00034408(param_1);
        memset(pvVar4,0,param_3 * 0x1e0);
      }
      param_1[0x47] = param_8;
      return 0;
    }
  }
  return -1;
}
