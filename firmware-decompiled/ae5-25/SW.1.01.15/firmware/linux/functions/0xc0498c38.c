// 功能：跟随托管 dentry：循环 lookup_mnt 进入挂载点；若 dentry 为需重验证（NEED_REVAL）则返回提示；遇自动挂载标志则调用 d_op->d_automount 并用 finish_automount 完成，统计是否需要重验证。
// 名称：follow_managed
// 地址：0xc0498c38
// 组件：Linux
// 反编译器：Ghidra 12.2

int * follow_managed(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;

  puVar6 = (uint *)param_1[1];
  uVar8 = *puVar6;
  if ((uVar8 & 0x70000) == 0) {
LAB_c0498c48:
    piVar7 = (int *)0x1;
  }
  else {
    iVar9 = *param_1;
    bVar2 = false;
    piVar7 = (int *)0x0;
    do {
      if ((int)(uVar8 << 0xd) < 0) {
        if ((puVar6[0x16] == 0) || (pcVar5 = *(code **)(puVar6[0x16] + 0x2c), pcVar5 == (code *)0x0)
           ) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)software_udf(2,0xc0498dcc);
          (*pcVar5)();
        }
        piVar7 = (int *)(*pcVar5)(puVar6,0);
        if (-1 < (int)piVar7) goto LAB_c0498cb0;
LAB_c0498c82:
        if (piVar7 == (int *)0xffffffeb) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        goto LAB_c0498c8c;
      }
LAB_c0498cb0:
      if (((int)(uVar8 << 0xf) < 0) && (piVar3 = (int *)lookup_mnt(param_1), piVar3 != (int *)0x0))
      {
        dput(param_1[1]);
        if (bVar2) {
          mntput(*param_1);
        }
        *param_1 = (int)piVar3;
        puVar6 = (uint *)*piVar3;
joined_r0xc0498df2:
        if (puVar6 != (uint *)0x0) {
          lockref_get(puVar6 + 0x15);
        }
        bVar2 = true;
        param_1[1] = (int)puVar6;
        goto LAB_c0498d48;
      }
      if (-1 < (int)(uVar8 << 0xe)) break;
      iVar4 = param_1[1];
      if ((*(int *)(iVar4 + 0x58) == 0) || (*(int *)(*(int *)(iVar4 + 0x58) + 0x28) == 0)) {
        piVar7 = (int *)0xffffffbe;
        if (!bVar2) goto LAB_c0498d88;
LAB_c0498d68:
        if (iVar9 != *param_1) goto LAB_c0498d78;
        bVar1 = false;
        goto LAB_c0498d70;
      }
      uVar8 = param_2[9];
      if (((uVar8 & 0x316) == 0) && (*(int *)(iVar4 + 0x28) != 0)) {
LAB_c0498da2:
        if (!bVar2) goto LAB_c0498c48;
        if (iVar9 != *param_1) goto LAB_c0498ca0;
        bVar1 = true;
        piVar7 = (int *)0xffffffeb;
        goto LAB_c0498d70;
      }
      iVar4 = param_2[0xe];
      param_2[0xe] = iVar4 + 1;
      if (0x27 < iVar4 + 1) {
        piVar7 = (int *)0xffffffd8;
joined_r0xc0498e12:
        if (bVar2) goto LAB_c0498d68;
        goto LAB_c0498d86;
      }
      piVar7 = (int *)(**(code **)(*(int *)(param_1[1] + 0x58) + 0x28))(param_1);
      if (piVar7 < (int *)0xfffff001) {
        if (piVar7 == (int *)0x0) {
          puVar6 = (uint *)param_1[1];
        }
        else {
          if (!bVar2) {
            mntget(*param_1);
          }
          piVar3 = (int *)finish_automount(piVar7,param_1);
          if (piVar3 != (int *)0xfffffff0) {
            bVar2 = true;
            if (piVar3 == (int *)0x0) {
              dput(param_1[1]);
              mntput(*param_1);
              *param_1 = (int)piVar7;
              puVar6 = (uint *)*piVar7;
              piVar7 = piVar3;
              goto joined_r0xc0498df2;
            }
            goto LAB_c0498d42;
          }
          puVar6 = (uint *)param_1[1];
          bVar2 = true;
          piVar7 = (int *)0x0;
        }
      }
      else {
        if (piVar7 == (int *)0xffffffeb) {
          uVar8 = param_2[9];
          if (-1 < (int)(uVar8 << 0x1b)) goto LAB_c0498da2;
          piVar7 = (int *)0xffffffbe;
          goto joined_r0xc0498e12;
        }
        piVar3 = piVar7;
LAB_c0498d42:
        piVar7 = piVar3;
        if ((int)piVar7 < 0) goto LAB_c0498c82;
        puVar6 = (uint *)param_1[1];
      }
LAB_c0498d48:
      uVar8 = *puVar6;
    } while ((uVar8 & 0x70000) != 0);
    bVar1 = piVar7 == (int *)0x0;
LAB_c0498c8c:
    if (bVar2) {
      if (*param_1 == iVar9) {
LAB_c0498d70:
        mntput();
        if (bVar1) goto LAB_c0498c9e;
      }
      else if (bVar1) {
LAB_c0498c9e:
        uVar8 = param_2[9];
LAB_c0498ca0:
        param_2[9] = uVar8 | 0x1000;
        return (int *)0x1;
      }
LAB_c0498d78:
      param_2[9] = param_2[9] | 0x1000;
    }
    else if (bVar1) goto LAB_c0498c48;
    if ((int)piVar7 < 0) {
LAB_c0498d86:
      iVar4 = param_1[1];
LAB_c0498d88:
      dput(iVar4);
      if (*param_1 != *param_2) {
        mntput();
      }
    }
  }
  return piVar7;
}
