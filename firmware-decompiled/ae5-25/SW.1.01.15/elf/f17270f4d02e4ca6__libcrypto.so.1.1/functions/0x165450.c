// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00165450
// 地址：0x165450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00165450(int *param_1,void *param_2,void *param_3,uint param_4)

{
  uint uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int extraout_r1_02;
  uint uVar3;
  byte bVar4;
  uint *puVar5;

  if (param_1 != (int *)0x0 && (param_2 != (void *)0x0 && param_3 != (void *)0x0)) {
    if (*param_1 == 0) {
      puVar5 = (uint *)param_1[1];
      uVar3 = *puVar5;
      if (uVar3 <= param_4) {
        uVar1 = 0;
        if (uVar3 != 0) {
          param_2 = memcpy(param_2,(void *)puVar5[2],uVar3);
          uVar3 = puVar5[3] & 7;
          bVar4 = (byte)uVar3;
          iVar2 = extraout_r1;
          if (uVar3 != 0) {
            iVar2 = *puVar5 - 1;
            bVar4 = *(byte *)((int)param_2 + iVar2) & ~(byte)(0xff >> (8 - uVar3 & 0xff));
          }
          if (uVar3 != 0) {
            *(byte *)((int)param_2 + iVar2) = bVar4;
          }
          uVar1 = *puVar5;
        }
        memset((void *)((int)param_2 + uVar1),0,param_4 - uVar1);
        puVar5 = (uint *)param_1[1];
        uVar3 = *puVar5;
        if (uVar3 <= param_4) {
          uVar1 = 0;
          if (uVar3 != 0) {
            memcpy(param_3,(void *)puVar5[2],uVar3);
            uVar3 = puVar5[3] & 7;
            bVar4 = (byte)uVar3;
            iVar2 = extraout_r1_02;
            if (uVar3 != 0) {
              iVar2 = *puVar5 - 1;
              bVar4 = (byte)(0xff >> (8 - uVar3 & 0xff)) | *(byte *)((int)param_3 + iVar2);
            }
            if (uVar3 != 0) {
              *(byte *)((int)param_3 + iVar2) = bVar4;
            }
            uVar1 = *puVar5;
          }
          memset((void *)(uVar1 + (int)param_3),0xff,param_4 - uVar1);
          return 1;
        }
      }
    }
    else if (*param_1 == 1) {
      puVar5 = *(uint **)param_1[1];
      uVar3 = *puVar5;
      if (uVar3 <= param_4) {
        uVar1 = 0;
        if (uVar3 != 0) {
          param_2 = memcpy(param_2,(void *)puVar5[2],uVar3);
          uVar3 = puVar5[3] & 7;
          bVar4 = (byte)uVar3;
          iVar2 = extraout_r1_00;
          if (uVar3 != 0) {
            iVar2 = *puVar5 - 1;
            bVar4 = *(byte *)((int)param_2 + iVar2) & ~(byte)(0xff >> (8 - uVar3 & 0xff));
          }
          if (uVar3 != 0) {
            *(byte *)((int)param_2 + iVar2) = bVar4;
          }
          uVar1 = *puVar5;
        }
        memset((void *)((int)param_2 + uVar1),0,param_4 - uVar1);
        puVar5 = *(uint **)(param_1[1] + 4);
        uVar3 = *puVar5;
        if (uVar3 <= param_4) {
          uVar1 = 0;
          if (uVar3 != 0) {
            memcpy(param_3,(void *)puVar5[2],uVar3);
            uVar3 = puVar5[3] & 7;
            bVar4 = (byte)uVar3;
            iVar2 = extraout_r1_01;
            if (uVar3 != 0) {
              iVar2 = *puVar5 - 1;
              bVar4 = (byte)(0xff >> (8 - uVar3 & 0xff)) | *(byte *)((int)param_3 + iVar2);
            }
            if (uVar3 != 0) {
              *(byte *)((int)param_3 + iVar2) = bVar4;
            }
            uVar1 = *puVar5;
          }
          memset((void *)(uVar1 + (int)param_3),0xff,param_4 - uVar1);
          return 1;
        }
      }
    }
  }
  return 0;
}
