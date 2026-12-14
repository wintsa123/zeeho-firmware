// 功能：注册 sysctl 表的核心实现：分配 sysctl_header 并挂接叶 ctl_table，逐项校验 proc_handler、data/maxlen、mode 等字段，按路径逐段查找或新建中间目录头，最后插入目标目录；任一步失败则回滚释放并 dump_stack。
// 名称：__register_sysctl_table
// 地址：0xc04cb298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __register_sysctl_table(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  size_t __n;
  undefined4 *puStack_34;

  uVar6 = *(undefined4 *)(param_1 + 0x1c);
  if (*param_3 == 0) {
    iVar1 = 0x2c;
  }
  else {
    iVar1 = 0;
    piVar4 = param_3;
    do {
      piVar4 = piVar4 + 9;
      iVar1 = iVar1 + 1;
    } while (*piVar4 != 0);
    iVar1 = iVar1 * 0x10 + 0x2c;
  }
  puVar2 = (undefined4 *)__kmalloc(iVar1,0x24080c0);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = *param_3;
    *puVar2 = param_3;
    puVar2[1] = 0;
    puVar2[4] = 0;
    puVar2[8] = 0;
    puVar2[10] = 0;
    puVar2[5] = param_3;
    puVar2[9] = puVar2 + 0xb;
    puVar2[6] = uVar6;
    puVar2[7] = param_1;
    puVar2[2] = 1;
    puVar2[3] = 1;
    if (iVar1 != 0) {
      piVar4 = param_3;
      puVar8 = puVar2 + 0xb;
      do {
        piVar4 = piVar4 + 9;
        iVar1 = *piVar4;
        puVar8[3] = puVar2;
        puVar8 = puVar8 + 4;
      } while (iVar1 != 0);
      iVar1 = 0;
      do {
        if (param_3[4] != 0) {
          iVar1 = sysctl_err(param_2,param_3,"Not a file");
        }
        iVar5 = param_3[5];
        if (iVar5 == -0x3fbdd373 ||
            (iVar5 == -0x3fbdd397 ||
            (iVar5 == -0x3fbdce97 ||
            (iVar5 == -0x3fbdcec3 ||
            (iVar5 == -0x3fbdceef ||
            (iVar5 == -0x3fbdcf73 || (iVar5 == -0x3fbdd8c7 || iVar5 == -0x3fbdcfc3))))))) {
          if (param_3[1] == 0) {
            iVar1 = sysctl_err(param_2,param_3,"No data");
          }
          if (param_3[2] == 0) {
            iVar1 = sysctl_err(param_2,param_3,"No maxlen");
          }
          iVar5 = param_3[5];
        }
        if (iVar5 == 0) {
          iVar1 = sysctl_err(param_2,param_3,"No proc_handler");
        }
        if ((*(ushort *)(param_3 + 3) & 0xfe49) != 0) {
          iVar1 = sysctl_err(param_2,param_3,"bogus .mode 0%o");
        }
        param_3 = param_3 + 9;
      } while (*param_3 != 0);
      if (iVar1 != 0) goto LAB_c04cb4a4;
    }
    puVar8 = (undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    puVar9 = puVar8;
joined_r0xc04cb3fa:
    __s = param_2;
    if (param_2 != (char *)0x0) {
      do {
        param_2 = strchr(__s,0x2f);
        if (param_2 == (char *)0x0) {
          __n = strlen(__s);
          param_2 = (char *)0x0;
          if (__n == 0) break;
        }
        else {
          __n = (int)param_2 - (int)__s;
          param_2 = param_2 + 1;
          if (__n == 0) goto joined_r0xc04cb3fa;
        }
        iVar1 = puVar8[7];
        puStack_34 = (undefined4 *)find_subdir(puVar8,__s,__n);
        if (puStack_34 < (undefined4 *)0xfffff001) {
          puVar7 = (undefined4 *)0x0;
LAB_c04cb478:
          puStack_34[3] = puStack_34[3] + 1;
LAB_c04cb47e:
          drop_sysctl_table(puVar9);
          puVar8 = puStack_34;
          if (puVar7 != (undefined4 *)0x0) goto LAB_c04cb486;
        }
        else {
          if (puStack_34 != (undefined4 *)0xfffffffe) {
            puVar7 = (undefined4 *)0x0;
LAB_c04cb4c2:
            goto LAB_c04cb4c6;
          }
          puVar7 = (undefined4 *)__kmalloc(__n + 0x89,0x24080c0);
          if (puVar7 == (undefined4 *)0x0) {
            puStack_34 = (undefined4 *)&DAT_fffffff4;
            goto LAB_c04cb4c6;
          }
          puVar10 = puVar7 + 0xc;
          pvVar3 = mmiocpy(puVar7 + 0x22,__s,__n);
          piVar4 = puVar7 + 0x10;
          *(undefined1 *)((int)pvVar3 + __n) = 0;
          puVar7[0x10] = pvVar3;
          *(undefined2 *)(puVar7 + 0x13) = 0x416d;
          uVar6 = *(undefined4 *)(iVar1 + 0x1c);
          puVar7[1] = 0;
          puVar7[4] = 0;
          puVar7[6] = uVar6;
          puVar7[8] = 0;
          puVar7[10] = 0;
          puVar7[7] = iVar1;
          puVar7[9] = puVar10;
          *puVar7 = piVar4;
          puVar7[5] = piVar4;
          puVar7[2] = 1;
          puVar7[3] = 1;
          if (pvVar3 != (void *)0x0) {
            do {
              puVar10[3] = puVar7;
              puVar10 = puVar10 + 4;
              piVar4 = piVar4 + 9;
            } while (*piVar4 != 0);
          }
          puStack_34 = (undefined4 *)find_subdir(puVar8,__s,__n);
          if (puStack_34 < (undefined4 *)0xfffff001) goto LAB_c04cb478;
          if (puStack_34 != (undefined4 *)0xfffffffe) goto LAB_c04cb4c2;
          puStack_34 = (undefined4 *)insert_header(puVar8,puVar7);
          if (puStack_34 == (undefined4 *)0x0) {
            puVar7[3] = puVar7[3] + 1;
            puStack_34 = puVar7;
            if (puVar7 < (undefined4 *)0xfffff001) goto LAB_c04cb47e;
LAB_c04cb4c6:
            printk(&DAT_c0757e3c);
            sysctl_print_dir(puVar8);
            printk(&DAT_c0757e60,__n,__n,__s,puStack_34);
            goto LAB_c04cb47e;
          }
          if ((undefined4 *)0xfffff000 < puStack_34) goto LAB_c04cb4c6;
          drop_sysctl_table(puVar9);
LAB_c04cb486:
          drop_sysctl_table(puVar7);
          puVar8 = puStack_34;
        }
        if ((undefined4 *)0xfffff000 < puVar8) goto LAB_c04cb4a4;
        __s = param_2;
        puVar9 = puVar8;
        if (param_2 == (char *)0x0) break;
      } while( true );
    }
    iVar1 = insert_header(puVar8,puVar2);
    if (iVar1 != 0) {
      drop_sysctl_table(puVar9);
LAB_c04cb4a4:
      kfree(puVar2);
      dump_stack();
      return (undefined4 *)0x0;
    }
    drop_sysctl_table(puVar9);
  }
  return puVar2;
}
