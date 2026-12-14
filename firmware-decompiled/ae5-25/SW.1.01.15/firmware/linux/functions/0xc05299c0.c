// 功能：bsg 写操作：从用户复制 sg_io_v4 头，分配 bsg_command 并通过 bsg_map_hdr 构造请求，随后 blk_execute_rq_nowait 异步执行。
// 名称：bsg_write
// 地址：0xc05299c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * bsg_write(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 auStack_50 [3];
  uint uStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  undefined1 *puStack_30;
  int *piStack_2c;

  puVar6 = *(undefined4 **)(param_1 + 0x78);
  if (*(int *)(((uint)auStack_50 & 0xffffe000) + 8) == 0) {
    return (int *)&DAT_ffffffea;
  }
  if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
    disableIRQinterrupts();
    puVar6[0x14] = puVar6[0x14] & 0xfffffffd;
  }
  else {
    disableIRQinterrupts();
    puVar6[0x14] = puVar6[0x14] | 2;
  }
  uStack_38 = *(uint *)(param_1 + 0x20) & 2;
  if ((param_3 * -0x33333333 >> 5 | param_3 * 0x68000000) < 0x199999a) {
    uStack_44 = param_3 / 0xa0;
    if (param_3 < 0xa0) {
      piVar8 = (int *)0x0;
      *param_4 = 0;
      param_4[1] = 0;
    }
    else {
      piVar8 = (int *)0x0;
      puStack_30 = &DAT_c0847f94;
      piStack_2c = &DAT_c0815480;
      iStack_40 = param_2;
      puStack_34 = param_4;
      do {
        uVar9 = *puVar6;
        puStack_3c = (undefined1 *)(iStack_40 + (int)piVar8);
        disableIRQinterrupts();
        if ((int)puVar6[0x13] <= (int)puVar6[8]) {
          enableIRQinterrupts();
          piVar1 = (int *)&DAT_ffffffea;
          goto LAB_c0529b56;
        }
        puVar6[8] = puVar6[8] + 1;
        enableIRQinterrupts();
        piVar1 = (int *)kmem_cache_alloc(*(undefined4 *)(puStack_30 + 0x20),0x24080c0);
        uVar5 = 0xa0;
        if (piVar1 == (int *)0x0) {
          disableIRQinterrupts();
          puVar6[8] = puVar6[8] + -1;
          enableIRQinterrupts();
          piVar1 = (int *)&DAT_fffffff4;
          goto LAB_c0529b56;
        }
        piVar3 = piVar1 + 8;
        piVar7 = piVar1 + 1;
        *piVar1 = (int)puVar6;
        piVar1[1] = (int)piVar7;
        piVar1[2] = (int)piVar7;
        if ((int *)0xfffff000 < piVar1) goto LAB_c0529b56;
        puVar10 = *(undefined1 **)(((uint)auStack_50 & 0xffffe000) + 8);
        if (puStack_3c < (undefined1 *)0xffffff60 && puStack_3c + 0xa0 <= puVar10) {
          puVar10 = (undefined1 *)0x0;
        }
        if (puVar10 != (undefined1 *)0x0) {
          iVar2 = 0xa0;
LAB_c0529b7e:
          __memzero(piVar3,iVar2,uVar5);
          bsg_free_command(piVar1);
          piVar1 = (int *)0xfffffff2;
LAB_c0529b56:
          *puStack_34 = piVar8;
          puStack_34[1] = (int)piVar8 >> 0x1f;
          if (piVar8 == (int *)0x0) {
            return piVar1;
          }
          if ((int *)0x1c < piVar1 + 7) {
            if (piVar1 == (int *)0xffffffc3) {
              return piVar8;
            }
            return piVar1;
          }
          if ((0x10020001U >> ((uint)(piVar1 + 7) & 0xff) & 1) != 0) {
            piVar1 = piVar8;
          }
          return piVar1;
        }
        iVar2 = arm_copy_from_user(piVar3,puStack_3c,0xa0);
        if (iVar2 != 0) {
          piVar3 = (int *)((int)piVar3 + (0xa0 - iVar2));
          uVar5 = uStack_38;
          goto LAB_c0529b7e;
        }
        piVar3 = (int *)bsg_map_hdr(puVar6,piVar3,uStack_38,piVar1 + 0x30);
        if ((int *)0xfffff000 < piVar3) {
          bsg_free_command(piVar1);
          piVar1 = piVar3;
          goto LAB_c0529b56;
        }
        piVar1[3] = (int)piVar3;
        uVar5 = piVar1[0x1f];
        piVar1[4] = piVar3[0x10];
        if (piVar3[0x39] != 0) {
          piVar1[5] = *(int *)(piVar3[0x39] + 0x40);
        }
        piVar1[0x28] = *piStack_2c;
        disableIRQinterrupts();
        puVar4 = (undefined4 *)puVar6[2];
        puVar6[2] = piVar7;
        piVar1[1] = (int)(puVar6 + 1);
        piVar1[2] = (int)puVar4;
        *puVar4 = piVar7;
        enableIRQinterrupts();
        piVar3[0x38] = (int)piVar1;
        auStack_50[0] = 0xc0529249;
        blk_execute_rq_nowait(uVar9,0,piVar3,((uVar5 ^ 0x10) & 0x1f) >> 4);
        piVar8 = piVar8 + 0x28;
        uStack_44 = uStack_44 - 1;
      } while (uStack_44 != 0);
      *puStack_34 = piVar8;
      puStack_34[1] = (int)piVar8 >> 0x1f;
    }
  }
  else {
    piVar8 = (int *)&DAT_ffffffea;
    *param_4 = 0;
    param_4[1] = 0;
  }
  return piVar8;
}
