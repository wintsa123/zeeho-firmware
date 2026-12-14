// 功能：按当前任务 cgroup namespace 查找路径起点，用 kernfs_path_from_node 生成 cgroup 路径并转义写入 seq_file。
// 名称：cgroup_show_path
// 地址：0xc0456d04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cgroup_show_path(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uStack_18;

  iVar7 = *(int *)(*(int *)(*param_3 + 0x40) + 0xa8);
  uStack_18 = param_4;
  iVar3 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
  if (iVar3 == 0) {
    iVar7 = -0xc;
  }
  else {
    disableIRQinterrupts();
    puVar6 = *(undefined **)
              (*(int *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x334) + 0x18) +
              0x18);
    if (puVar6 == &DAT_c081752c) {
      iVar4 = iVar7 + 0x10;
    }
    else {
      puVar1 = (undefined4 *)(puVar6 + 0x1c);
      puVar5 = (undefined4 *)*puVar1;
      if (puVar1 == puVar5) goto LAB_c0456db6;
      do {
        iVar4 = puVar5[-4];
        if (iVar7 == *(int *)(iVar4 + 0xa8)) goto LAB_c0456d70;
        puVar5 = (undefined4 *)*puVar5;
      } while (puVar1 != puVar5);
      iVar4 = 0;
    }
LAB_c0456d70:
    if (iVar4 == 0) {
LAB_c0456db6:
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc0456db6);
      (*pcVar2)();
    }
    iVar7 = kernfs_path_from_node(param_2,*(undefined4 *)(iVar4 + 0x78),iVar3,0x1000);
    enableIRQinterrupts();
    if (iVar7 < 0x1000) {
      if (0 < iVar7) {
        seq_escape(param_1,iVar3,&DAT_c0751558);
        iVar7 = 0;
      }
    }
    else {
      iVar7 = -0x22;
    }
    kfree(iVar3);
  }
  return iVar7;
}
