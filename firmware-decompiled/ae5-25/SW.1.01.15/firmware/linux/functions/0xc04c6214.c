// 功能：读取 /proc/pid/map_files 目录：先输出 . 与 ..，ptrace_may_access 权限检查；用 get_task_mm 获取 mm 并遍历 vma 链表，为每个 vm_file 非空的 vma 用 flex_array 收集 [file, 起止地址, "%lx-%lx"]，再用 proc_fill_cache 以 proc_map_files_instantiate 回调和 vma 信息生成目录项；失败返回 -EACCES/-ENOMEM，结束释放 mm 与 task。
// 名称：proc_map_files_readdir
// 地址：0xc04c6214
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_map_files_readdir(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ulong *puVar12;
  int iVar13;
  undefined4 uStack_44;
  int iStack_40;
  char acStack_3c [24];

  iVar3 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  iVar4 = ptrace_may_access(iVar3,9);
  if (iVar4 == 0) {
    uVar9 = 0xfffffff3;
    goto LAB_c04c641e;
  }
  iVar4 = param_2[2];
  iVar13 = param_2[3];
  if (iVar4 == 0 && iVar13 == 0) {
    iVar4 = (*(code *)*param_2)(param_2,".",1,(code *)*param_2,iVar4,iVar13,
                                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x24),0,4
                               );
    if (iVar4 == 0) {
      param_2[2] = 1;
      param_2[3] = 0;
      goto LAB_c04c63da;
    }
  }
  else {
    if (iVar13 != 0 || iVar4 != 1) {
      piVar5 = (int *)get_task_mm(iVar3);
      if (piVar5 == (int *)0x0) goto LAB_c04c641c;
LAB_c04c6266:
      piVar8 = piVar5 + 0xe;
      down_read(piVar8);
      iVar4 = *piVar5;
      if (iVar4 == 0) {
LAB_c04c6456:
        up_read(piVar8);
      }
      else {
        uVar11 = 2;
        iVar13 = 0;
        do {
          if ((*(int *)(iVar4 + 0x50) != 0) &&
             (uVar11 = uVar11 + 1, (int)param_2[3] < (int)(uint)((uint)param_2[2] < uVar11))) {
            iVar13 = iVar13 + 1;
          }
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar4 != 0);
        if (iVar13 == 0) goto LAB_c04c6456;
        iVar4 = flex_array_alloc(0x1c,iVar13,0x24000c0);
        if (iVar4 == 0) {
LAB_c04c646c:
          uVar9 = 0xfffffff4;
          up_read(piVar8);
          mmput(piVar5);
          goto LAB_c04c641e;
        }
        iVar6 = flex_array_prealloc(iVar4,0,iVar13,0x24000c0);
        if (iVar6 != 0) {
          flex_array_free(iVar4);
          goto LAB_c04c646c;
        }
        puVar12 = (ulong *)*piVar5;
        if (puVar12 != (ulong *)0x0) {
          uVar11 = 2;
          iVar6 = 0;
          do {
            iVar10 = iVar6;
            if ((puVar12[0x14] != 0) &&
               (uVar11 = uVar11 + 1, (int)param_2[3] < (int)(uint)((uint)param_2[2] < uVar11))) {
              uStack_44 = *(undefined4 *)(puVar12[0x14] + 0x20);
              iVar10 = iVar6 + 1;
              iStack_40 = snprintf(acStack_3c,0x12,"%lx-%lx",*puVar12,puVar12[1]);
              iVar6 = flex_array_put(iVar4,iVar6,&uStack_44,0x24000c0);
              if (iVar6 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc04c6484);
                (*pcVar1)();
              }
            }
            puVar12 = (ulong *)puVar12[2];
            iVar6 = iVar10;
          } while (puVar12 != (ulong *)0x0);
        }
        up_read(piVar8);
        iVar6 = 0;
        do {
          puVar7 = (undefined4 *)flex_array_get(iVar4,iVar6);
          iVar10 = proc_fill_cache(param_1,param_2,puVar7 + 2,puVar7[1],0xc04c5d75,iVar3,*puVar7);
          if (iVar10 == 0) break;
          uVar11 = param_2[2];
          iVar6 = iVar6 + 1;
          param_2[2] = uVar11 + 1;
          param_2[3] = param_2[3] + (uint)(0xfffffffe < uVar11);
        } while (iVar13 != iVar6);
        flex_array_free(iVar4);
      }
      uVar9 = 0;
      mmput(piVar5);
      goto LAB_c04c641e;
    }
LAB_c04c63da:
    iVar4 = (*(code *)*param_2)(param_2,&DAT_c0755e34,2,(code *)*param_2,1,0,
                                *(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + 0x28) + 0x24),
                                0,4);
    if (iVar4 == 0) {
      param_2[2] = 2;
      param_2[3] = 0;
      piVar5 = (int *)get_task_mm(iVar3);
      if (piVar5 != (int *)0x0) goto LAB_c04c6266;
    }
  }
LAB_c04c641c:
  uVar9 = 0;
LAB_c04c641e:
  piVar5 = (int *)(iVar3 + 8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar4 = *piVar5;
    bVar2 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar2);
  *piVar5 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_task_struct(iVar3);
    return uVar9;
  }
  return uVar9;
}
