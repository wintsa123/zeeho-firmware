// 功能：功能未能确认；可见对 strlen、full_name_hash 的调用。
// 名称：proc_sys_fill_cache
// 地址：0xc04ca74c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool proc_sys_fill_cache(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  char *__s;
  int iVar4;
  undefined4 uVar5;
  undefined4 *****pppppuStack_30;
  undefined4 *****pppppuStack_2c;
  undefined4 uStack_28;
  size_t sStack_24;
  char *pcStack_20;

  __s = (char *)*param_4;
  iVar4 = *(int *)(param_1 + 0xc);
  pcStack_20 = __s;
  sStack_24 = strlen(__s);
  uStack_28 = full_name_hash(iVar4,__s,sStack_24);
  piVar2 = (int *)d_lookup(iVar4,&uStack_28);
  if (piVar2 == (int *)0x0) {
    pppppuStack_30 = &pppppuStack_30;
    pppppuStack_2c = pppppuStack_30;
    piVar2 = (int *)d_alloc_parallel(iVar4,&uStack_28);
    if ((int *)0xfffff000 < piVar2) {
      return false;
    }
    if (*piVar2 << 3 < 0) {
      uVar3 = proc_sys_make_inode(*(undefined4 *)(iVar4 + 0x5c),param_3,param_4);
      if (0xfffff000 < uVar3) {
        if (*piVar2 << 3 < 0) {
          __d_lookup_done(piVar2);
        }
        dput(piVar2);
        return false;
      }
      d_set_d_op(piVar2,&DAT_c06d6500);
      d_add(piVar2,uVar3);
    }
  }
  uVar5 = *(undefined4 *)((ushort *)piVar2[10] + 0x12);
  uVar1 = *(ushort *)piVar2[10];
  dput(piVar2);
  iVar4 = (*(code *)*param_2)(param_2,pcStack_20,sStack_24,(code *)*param_2,param_2[2],param_2[3],
                              uVar5,0,uVar1 >> 0xc);
  return iVar4 == 0;
}
