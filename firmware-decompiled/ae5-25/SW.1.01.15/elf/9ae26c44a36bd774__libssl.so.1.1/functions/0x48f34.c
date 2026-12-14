// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027254、FUN_00027264、FUN_00042048，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_00048fc4，根据条件分支处理。
// 名称：FUN_00048f34
// 地址：0x48f34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048f34(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  int local_28;
  int local_24 [2];

  uVar5 = param_1[0x1d];
  pbVar6 = *(byte **)(param_1[0x1b] + 4);
  do {
    while (3 < uVar5) {
      if (param_1[7] != 0) {
        uVar5 = (uint)*pbVar6;
LAB_00048fc4:
        *param_2 = uVar5;
        *(uint *)(param_1[0x1f] + 0x20c) = (uint)*pbVar6;
        iVar1 = FUN_00027254(param_1 + 0x18e);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_1[0x1b] + 4);
          *(uint *)(param_1[0x1f] + 0x208) =
               (uint)pbVar6[2] << 8 | (uint)pbVar6[1] << 0x10 | (uint)pbVar6[3];
          param_1[0x1c] = iVar1 + 4;
          param_1[0x1d] = 0;
          return 1;
        }
        iVar1 = FUN_00027264(param_1 + 0x18e);
        uVar2 = *(undefined4 *)(param_1[0x1b] + 4);
        *(int *)(param_1[0x1f] + 0x208) = iVar1 + 4;
        param_1[0x1c] = uVar2;
        param_1[0x1d] = 4;
        return 1;
      }
      uVar5 = (uint)*pbVar6;
      if (((param_1[0x10] == 1) || (uVar5 != 0)) || (pbVar6[1] != 0)) goto LAB_00048fc4;
      if (pbVar6[2] != 0) {
        uVar5 = 0;
        goto LAB_00048fc4;
      }
      uVar5 = 0;
      if (pbVar6[3] != 0) goto LAB_00048fc4;
      param_1[0x1d] = 0;
      uVar5 = 0;
      if ((code *)param_1[0x21] == (code *)0x0) break;
      (*(code *)param_1[0x21])(0,*param_1,0x16,pbVar6,4,param_1,param_1[0x22]);
      uVar5 = param_1[0x1d];
    }
    iVar1 = (**(code **)(param_1[1] + 0x38))
                      (param_1,0x16,&local_28,pbVar6 + uVar5,4 - uVar5,0,local_24);
    if (iVar1 < 1) {
      param_1[5] = 3;
      return 0;
    }
    if (local_28 == 0x14) {
      if (((param_1[0x1d] == 0) && (local_24[0] == 1)) && (*pbVar6 == 1)) {
        piVar3 = (int *)param_1[0x1f];
        if ((param_1[0x10] == 0) && (*piVar3 << 0x14 < 0)) {
          return 0;
        }
        iVar1 = param_1[0x1b];
        *param_2 = 0x101;
        piVar3[0x83] = 0x101;
        param_1[0x1c] = *(undefined4 *)(iVar1 + 4);
        param_1[0x1d] = 0;
        piVar3[0x82] = 1;
        return 1;
      }
      uVar2 = 0x488;
      uVar4 = 0x67;
      goto LAB_0004907c;
    }
    if (local_28 != 0x16) {
      uVar2 = 0x49e;
      uVar4 = 0x85;
LAB_0004907c:
      FUN_00042048(param_1,10,0x183,uVar4,"ssl/statem/statem_lib.c",uVar2);
      return 0;
    }
    uVar5 = param_1[0x1d] + local_24[0];
    param_1[0x1d] = uVar5;
    local_28 = 0x16;
  } while( true );
}
