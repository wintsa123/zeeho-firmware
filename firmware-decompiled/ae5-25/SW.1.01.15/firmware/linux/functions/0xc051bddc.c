// 功能：在 current plug 的请求中寻找可合并目标：遍历同队列请求并统计匹配数，逐项调用 blk_rq_merge_ok 与 blk_try_merge，命中尾合并或头合并时更新请求并返回接受标记。
// 名称：blk_attempt_plug_merge
// 地址：0xc051bddc
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_attempt_plug_merge(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_a0 [128];

  iVar4 = *(int *)(*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 0xc) + 0x39c);
  if (iVar4 == 0) {
    return 0;
  }
  *param_3 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar4 = iVar4 + 8;
  }
  iVar3 = *(int *)(iVar4 + 4);
joined_r0xc051be0a:
  if (iVar4 == iVar3) {
    return 0;
  }
  do {
    if (*(int *)(iVar3 + 0x18) == param_1) {
      *param_3 = *param_3 + 1;
      if (param_4 != (int *)0x0) {
        *param_4 = iVar3;
      }
      if ((*(int *)(iVar3 + 0x18) == param_1) &&
         (iVar1 = blk_rq_merge_ok(iVar3,param_2), iVar1 != 0)) {
        iVar2 = blk_try_merge(iVar3,param_2);
        if (iVar2 == 2) {
          iVar2 = bio_attempt_back_merge(param_1,iVar3,param_2);
          if (iVar2 != 0) {
            return iVar1;
          }
        }
        else if (iVar2 == 1) break;
      }
    }
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 == iVar4) {
      return 0;
    }
  } while( true );
  iVar2 = bio_attempt_front_merge(param_1,iVar3,param_2);
  if (iVar2 != 0) {
    return iVar1;
  }
  iVar3 = *(int *)(iVar3 + 4);
  goto joined_r0xc051be0a;
}
