// 功能：实现 rtnl_ematch_add_child：设置、写入或发送数据；调用 __errno_location、fprintf，使用字符串 "DBG<2>%20s:%-4u %s: added ematch %p "%s" to c…"，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_ematch_add_child
// 地址：0x2a924
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_add_child(void *param_1,void *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(short *)((int)param_1 + 2) == 0) {
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar3 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: added ematch %p \"%s\" to container %p\n",
              "lib/route/cls/ematch.c",0x89,"rtnl_ematch_add_child",param_2,
              *(char **)(*(int *)((int)param_2 + 0x1c) + 4),param_1);
      *piVar1 = iVar3;
    }
    piVar1 = *(int **)((int)param_1 + 0x10);
    uVar2 = 0;
    *piVar1 = (int)param_2 + 0x14;
    *(int **)((int)param_2 + 0x18) = piVar1;
    *(int *)((int)param_1 + 0x10) = (int)param_2 + 0x14;
    *(int *)((int)param_2 + 0x14) = (int)param_1 + 0xc;
  }
  else {
    uVar2 = 0xfffffff6;
  }
  return uVar2;
}
