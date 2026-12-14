// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000204c8、FUN_0003d872、FUN_000252ba、FUN_00020888，使用字符串 "TDLS: First returning link with %02x:%02x:%02…"，并访问全局量 LAB_0003e272，根据条件分支处理。
// 名称：FUN_0003e260
// 地址：0x3e260
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e260(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *__ptr;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *__s1;
  undefined1 *puVar8;
  undefined2 local_3c;
  undefined4 local_3a;
  undefined2 local_36;
  undefined4 local_34;
  undefined2 local_30;
  undefined4 local_2e;
  undefined2 local_2a;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    for (piVar6 = *(int **)(param_1 + 0x4c4); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      __s1 = piVar6 + 3;
      iVar2 = memcmp(__s1,param_2,6);
      if (iVar2 == 0) {
        if (piVar6[0x6d] != 0) {
          FUN_000204c8(2,
                       "TDLS: First returning link with %02x:%02x:%02x:%02x:%02x:%02x to base channel"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
          FUN_0003d872(*(undefined4 *)(param_1 + 0x3e4),__s1);
        }
        uVar1 = *(undefined1 *)(piVar6 + 0x41);
        FUN_000204c8(2,"TDLS: TDLS Teardown for %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                     param_2[2],param_2[3],param_2[4],param_2[5]);
        if (*(int *)(param_1 + 0x478) == 1) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          if ((piVar6[0x4a] != 0) && (iVar2 = 0, piVar6[0x4c] != 0)) {
            iVar2 = 0x54;
          }
        }
        __ptr = (undefined1 *)FUN_000252ba(iVar2 + 1);
        if (__ptr != (undefined1 *)0x0) {
          if (((*(int *)(param_1 + 0x478) == 1) || (piVar6[0x4a] == 0)) || (piVar6[0x4c] == 0)) {
            puVar8 = __ptr;
          }
          else {
            *__ptr = 0x37;
            puVar4 = (undefined4 *)((int)piVar6 + 0x32);
            puVar5 = (undefined4 *)(__ptr + 0x14);
            do {
              puVar3 = puVar4 + 1;
              *puVar5 = *puVar4;
              puVar4 = puVar3;
              puVar5 = puVar5 + 1;
            } while (puVar3 != (undefined4 *)((int)piVar6 + 0x52));
            puVar4 = (undefined4 *)(__ptr + 0x34);
            puVar5 = (undefined4 *)((int)piVar6 + 0x12);
            do {
              puVar3 = puVar5 + 1;
              *puVar4 = *puVar5;
              puVar4 = puVar4 + 1;
              puVar5 = puVar3;
            } while (puVar3 != (undefined4 *)((int)piVar6 + 0x32));
            __ptr[1] = 0x52;
            FUN_00020888(2,"TDLS: FTIE for TDLS Teardown handshake",__ptr,0x54);
            local_3c = 0x1265;
            local_3a = *(undefined4 *)(param_1 + 0x45c);
            local_36 = *(undefined2 *)(param_1 + 0x460);
            if (piVar6[2] == 0) {
              local_30 = *(undefined2 *)(piVar6 + 4);
              local_34 = *__s1;
              local_2e = *(undefined4 *)(param_1 + 0x44d);
              local_2a = *(undefined2 *)(param_1 + 0x451);
            }
            else {
              local_34 = *(undefined4 *)(param_1 + 0x44d);
              local_30 = *(undefined2 *)(param_1 + 0x451);
              local_2e = *__s1;
              local_2a = *(undefined2 *)(piVar6 + 4);
            }
            FUN_0003ddea((int)piVar6 + 0x105,param_3,uVar1,&local_3c,__ptr,__ptr + 4);
            puVar8 = __ptr + 0x54;
          }
          FUN_0003e0e4(param_1,param_2,3,0,param_3,0,piVar6[2],__ptr,(int)puVar8 - (int)__ptr);
          free(__ptr);
          return 0;
        }
        goto LAB_0003e272;
      }
    }
    FUN_000204c8(3,"TDLS: No matching entry found for Teardown %02x:%02x:%02x:%02x:%02x:%02x",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    uVar7 = 0;
  }
  else {
LAB_0003e272:
    uVar7 = 0xffffffff;
  }
  return uVar7;
}
