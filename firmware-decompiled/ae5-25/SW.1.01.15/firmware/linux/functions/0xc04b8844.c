// 功能：fsnotify 事件分发核心：按事件掩码判断 inode 标记与挂载点标记，忽略被屏蔽/合并的事件，遍历 inode->i_fsnotify_marks 及 mount 的 marks 列表，调用回调函数并把事件排队到各 notification group；返回是否已处理
// 名称：fsnotify
// 地址：0xc04b8844
// 组件：Linux
// 反编译器：Ghidra 12.2

int fsnotify(int param_1,uint param_2,int *param_3,int param_4,undefined4 param_5,undefined4 param_6
            )

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_48;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;

  uVar11 = param_2 & 0xf7ffffff;
  piStack_30 = (int *)0x0;
  puStack_2c = (undefined4 *)0x0;
  if (param_4 == 1) {
    if ((param_2 & 0x8000000) != 0) goto LAB_c04b886a;
    iVar9 = *param_3;
    iVar2 = iVar9 + -0x10;
    if (*(int *)(param_1 + 0x11c) == 0) {
      if (iVar2 == 0) {
        return 0;
      }
      if (*(int *)(iVar9 + 0x7c) == 0) {
        return 0;
      }
    }
    if ((param_2 & 2) != 0) goto LAB_c04b8888;
    if ((uVar11 & *(uint *)(param_1 + 0x118)) != 0) {
      uStack_34 = __srcu_read_lock(0xc08448f4);
      if ((uVar11 & *(uint *)(param_1 + 0x118)) != 0) {
        piStack_30 = *(int **)(param_1 + 0x11c);
        if (iVar2 != 0) goto LAB_c04b894a;
        goto LAB_c04b8af4;
      }
      if (iVar2 != 0) goto LAB_c04b894a;
      goto LAB_c04b88de;
    }
    if (iVar2 == 0) {
      return 0;
    }
    if ((uVar11 & *(uint *)(iVar9 + 0x80)) == 0) {
      return 0;
    }
    uStack_34 = __srcu_read_lock(0xc08448f4);
    if ((uVar11 & *(uint *)(param_1 + 0x118)) != 0) {
      piStack_30 = *(int **)(param_1 + 0x11c);
    }
LAB_c04b894a:
    if ((uVar11 & *(uint *)(iVar9 + 0x80)) == 0) {
      uStack_48 = 0;
      piVar7 = piStack_30;
      goto LAB_c04b895a;
    }
  }
  else {
    if ((param_2 & 0x8000000) == 0) {
      if (*(int *)(param_1 + 0x11c) == 0) {
        return 0;
      }
      iVar2 = 0;
      if ((param_2 & 2) == 0) goto LAB_c04b88ba;
    }
    else {
LAB_c04b886a:
      if (*(int *)(param_1 + 0x11c) == 0) {
        return 0;
      }
      if ((param_2 & 2) == 0) {
LAB_c04b88ba:
        if ((uVar11 & *(uint *)(param_1 + 0x118)) == 0) {
          return 0;
        }
        uStack_34 = __srcu_read_lock(0xc08448f4);
        if ((uVar11 & *(uint *)(param_1 + 0x118)) != 0) {
          piStack_30 = *(int **)(param_1 + 0x11c);
LAB_c04b8af4:
          uStack_48 = 0;
          piVar7 = piStack_30;
          goto LAB_c04b895a;
        }
LAB_c04b88de:
        uStack_48 = 0;
        piVar7 = piStack_30;
        goto LAB_c04b895a;
      }
      iVar2 = 0;
    }
LAB_c04b8888:
    uStack_48 = param_2 & 2;
    uStack_34 = __srcu_read_lock(0xc08448f4);
    piStack_30 = *(int **)(param_1 + 0x11c);
    if (iVar2 == 0) {
      piVar7 = piStack_30;
      goto LAB_c04b895a;
    }
  }
  uStack_48 = param_2 & 2;
  puStack_2c = *(undefined4 **)(iVar2 + 0x8c);
  piStack_30 = *(int **)(param_1 + 0x11c);
  piVar7 = piStack_30;
LAB_c04b895a:
  do {
    do {
      iVar2 = 0;
      if (puStack_2c == (undefined4 *)0x0 && piVar7 == (int *)0x0) goto LAB_c04b8a38;
      if (piVar7 == (int *)0x0) {
        iVar10 = puStack_2c[-3];
        puVar8 = (uint *)0x0;
        iVar9 = 0;
LAB_c04b8a76:
        puVar6 = puStack_2c + -5;
        if (puVar8 == (uint *)0x0 && puVar6 == (uint *)0x0) goto LAB_c04b8a7e;
      }
      else {
        puVar5 = (uint *)(piStack_30 + -5);
        iVar9 = piStack_30[-3];
        puVar8 = puVar5;
        if (puStack_2c == (undefined4 *)0x0) {
          puVar6 = (uint *)0x0;
          iVar10 = 0;
        }
        else {
          puVar6 = puStack_2c + -5;
          iVar10 = puStack_2c[-3];
          if (iVar10 == 0 || iVar9 == 0) goto LAB_c04b8a76;
          iVar2 = fsnotify_compare_groups(iVar9,iVar10);
          if (iVar2 < 1) {
            if (iVar2 == 0) goto LAB_c04b8a76;
            iVar10 = 0;
            puVar6 = (uint *)0x0;
          }
          else {
            iVar9 = 0;
            puVar5 = puVar6;
            puVar8 = (uint *)0x0;
          }
        }
        if (puVar5 == (uint *)0x0) {
LAB_c04b8a7e:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04b8a7e);
          (*pcVar1)();
        }
      }
      if (uStack_48 == 0) {
        if (puVar8 != (uint *)0x0) {
          uVar4 = puVar8[8];
          uVar12 = uVar11 & *puVar8 & ~uVar4;
          if (puVar6 == (uint *)0x0) {
            uVar3 = puVar8[2];
            goto LAB_c04b89f4;
          }
          goto LAB_c04b89de;
        }
        if (puVar6 == (uint *)0x0) goto LAB_c04b8a20;
LAB_c04b8a8c:
        uVar3 = puVar6[2];
        uVar12 = uVar11 & *puVar6 & ~puVar6[8];
LAB_c04b89f4:
        if (((uVar12 != 0) &&
            (iVar2 = (*(code *)**(undefined4 **)(uVar3 + 4))
                               (uVar3,param_1,puVar8,puVar6,param_2,param_3,param_4,param_5,param_6)
            , iVar2 != 0)) && ((param_2 & 0x30000) != 0)) {
LAB_c04b8a38:
          __srcu_read_unlock(0xc08448f4,uStack_34);
          return iVar2;
        }
      }
      else {
        if (puVar8 != (uint *)0x0) {
          if ((puVar8[9] & 8) == 0) {
            puVar8[8] = 0;
          }
          if (puVar6 == (uint *)0x0) {
            uVar3 = puVar8[2];
            uVar12 = uVar11 & *puVar8 & ~puVar8[8];
            goto LAB_c04b89f4;
          }
          if (-1 < (int)(puVar6[9] << 0x1c)) goto LAB_c04b89c6;
LAB_c04b89ce:
          uVar4 = puVar8[8];
          uVar12 = uVar11 & *puVar8 & ~uVar4;
LAB_c04b89de:
          uVar3 = puVar6[2];
          uVar12 = uVar12 | ~uVar4 & uVar11 & *puVar6 & ~puVar6[8];
          goto LAB_c04b89f4;
        }
        if (puVar6 != (uint *)0x0) {
          if ((int)(puVar6[9] << 0x1c) < 0) goto LAB_c04b8a8c;
LAB_c04b89c6:
          puVar6[8] = 0;
          if (puVar8 == (uint *)0x0) goto LAB_c04b8a8c;
          goto LAB_c04b89ce;
        }
      }
LAB_c04b8a20:
      if (iVar9 != 0) {
        piVar7 = (int *)*piVar7;
        piStack_30 = piVar7;
      }
    } while (iVar10 == 0);
    puStack_2c = (undefined4 *)*puStack_2c;
  } while( true );
}
