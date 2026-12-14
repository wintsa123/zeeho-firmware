// 功能：实现 nlmsg_reserve：处理相关业务逻辑；调用 __errno_location、fprintf、zu、memset，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: Reserved %zu (%zu…"，并访问全局量 LAB_0001b9f8，根据条件分支处理。
// 名称：nlmsg_reserve
// 地址：0x1b9cc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_reserve(void *param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint param6;
  int iVar5;

  uVar2 = *(uint *)((int)param_1 + 0x30);
  puVar3 = *(uint **)((int)param_1 + 0x2c);
  uVar4 = *puVar3;
  if (param_2 <= uVar2) {
    if (param_3 == 0) {
      if (uVar4 + param_2 <= uVar2) {
        *puVar3 = uVar4 + param_2;
        param6 = param_2;
LAB_0001b9f8:
        if (1 < nl_debug) {
          piVar1 = __errno_location();
          iVar5 = *piVar1;
          fprintf(stderr,
                  "DBG<2>%20s:%-4u %s: msg %p: Reserved %zu (%zu) bytes, pad=%d, nlmsg_len=%d\n",
                  "lib/msg.c",0x1af,"nlmsg_reserve",param_1,param6,param_2,param_3,
                  **(int **)((int)param_1 + 0x2c));
          *piVar1 = iVar5;
        }
        return uVar4 + (int)puVar3;
      }
    }
    else {
      param6 = (param_3 + param_2) - 1 & -param_3;
      if (uVar4 + param6 <= uVar2) {
        *puVar3 = uVar4 + param6;
        if (param_2 < param6) {
          memset((void *)((int)puVar3 + param_2 + uVar4),0,param6 - param_2);
        }
        goto LAB_0001b9f8;
      }
    }
  }
  return 0;
}
