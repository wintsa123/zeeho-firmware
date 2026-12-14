// 功能：shmem 文件的 SEEK_HOLE/SEEK_DATA 实现：扫描 radix 树中的页与 swap 项，查找空洞或数据边界。
// 名称：shmem_seek_hole_data
// 地址：0xc047068c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint shmem_seek_hole_data(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint auStack_98 [14];
  uint auStack_60 [16];

  auStack_60[0] = 1;
  auStack_60[1] = 0;
  do {
    auStack_60[0] = find_get_entries(param_1,param_2,auStack_60[0],auStack_60 + 2,auStack_98);
    if (auStack_60[0] == 0) {
      if (param_4 == 3) {
        param_2 = param_3;
      }
      return param_2;
    }
    puVar1 = auStack_60 + 1;
    uVar4 = 0;
    puVar3 = auStack_98;
    do {
      if (param_2 < *puVar3) {
        if (param_4 == 4) goto LAB_c047070e;
        param_2 = *puVar3;
      }
      puVar1 = puVar1 + 1;
      piVar2 = (int *)*puVar1;
      if (piVar2 == (int *)0x0) {
LAB_c0470706:
        if ((param_3 <= param_2) || (param_4 == 4)) {
LAB_c047070e:
          pagevec_remove_exceptionals(auStack_60);
          if (auStack_60[0] == 0) {
            auStack_60[0] = 0xe;
            _cond_resched();
            return param_2;
          }
          __pagevec_release(auStack_60);
          auStack_60[0] = 0xe;
          _cond_resched();
          return param_2;
        }
      }
      else {
        if (-1 < (int)piVar2 << 0x1e) {
          if ((piVar2[5] & 1U) != 0) {
            piVar2 = (int *)(piVar2[5] - 1);
          }
          if (-1 < *piVar2 << 0x1c) goto LAB_c0470706;
        }
        if ((param_3 <= param_2) || (param_4 == 3)) goto LAB_c047070e;
      }
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < auStack_60[0]);
    pagevec_remove_exceptionals(auStack_60);
    if (auStack_60[0] != 0) {
      __pagevec_release(auStack_60);
    }
    auStack_60[0] = 0xe;
    _cond_resched();
  } while( true );
}
