// 功能：添加 del_listener。
// 名称：add_del_listener
// 地址：0xc045dd14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 add_del_listener(int param_1,uint *param_2,int param_3)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_90 [128];

  if (((int)((DAT_c0800828 | ~*param_2) << 0x1f) < 0) &&
     (puVar1 = (undefined *)
               task_active_pid_ns(*(undefined4 *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc)),
     puVar1 == &DAT_c0808f18)) {
    uVar6 = 0;
    if (param_3 == 0) {
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (piVar2 != (int *)0x0) {
        piVar2[2] = param_1;
        *(undefined1 *)(piVar2 + 3) = 1;
        down_write(&DAT_c08186e4);
        if ((int **)DAT_c08186f0 != &DAT_c08186f0) {
          piVar4 = DAT_c08186f0;
          do {
            if ((piVar4[2] == param_1) && (piVar5 = piVar2, (char)piVar4[3] != '\0'))
            goto LAB_c045dd9a;
            piVar4 = (int *)*piVar4;
          } while ((int **)piVar4 != &DAT_c08186f0);
        }
        DAT_c08186f0[1] = (int)piVar2;
        *piVar2 = (int)DAT_c08186f0;
        piVar2[1] = (int)&DAT_c08186f0;
        piVar5 = (int *)0x0;
        DAT_c08186f0 = piVar2;
LAB_c045dd9a:
        up_write(&DAT_c08186e4);
        kfree(piVar5);
        return 0;
      }
      uVar6 = 0xfffffff4;
    }
    down_write(&DAT_c08186e4);
    piVar2 = (int *)*DAT_c08186f0;
    piVar4 = DAT_c08186f0;
    if ((int **)DAT_c08186f0 != &DAT_c08186f0) {
      do {
        piVar5 = piVar2;
        if (piVar4[2] == param_1) {
          piVar2 = (int *)piVar4[1];
          iVar3 = *piVar4;
          *(int **)(iVar3 + 4) = piVar2;
          *piVar2 = iVar3;
          *piVar4 = 0x100;
          piVar4[1] = 0x200;
          kfree(piVar4);
          break;
        }
        piVar2 = (int *)*piVar5;
        piVar4 = piVar5;
      } while ((int **)piVar5 != &DAT_c08186f0);
    }
    up_write(&DAT_c08186e4);
  }
  else {
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
