// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 DataMemoryBarrier、getpid、snprintf、FUN_000a87d8、FUN_000aafc8，使用字符串 "failed to read executable information"，并访问全局量 LAB_000a865e，按多分支选择处理路径。
// 名称：FUN_000a863c
// 地址：0xa863c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a863c(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  __pid_t param3;
  undefined4 uVar2;
  int iVar3;
  char *param0;
  int local_70;
  int local_6c;
  char acStack_68 [68];

  if (param_1[1] == 0) {
    if (param_1[7] != 0) {
LAB_000a865e:
      (*param_2)(param_3,"failed to read executable information",0xffffffff);
      return 0;
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    if (param_1[7] != 0) goto LAB_000a865e;
    if (param_1[1] != 0) {
      iVar3 = param_1[3];
      DataMemoryBarrier(0x1b);
      goto joined_r0x000a868e;
    }
  }
  iVar3 = param_1[3];
joined_r0x000a868e:
  uVar2 = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
    local_70 = 0;
    do {
      switch(iVar3) {
      case 1:
        goto switchD_000a86a8_caseD_1;
      case 2:
        param0 = "/proc/self/exe";
        break;
      case 3:
        param0 = "/proc/curproc/file";
        break;
      case 4:
        param3 = getpid();
        param0 = acStack_68;
        snprintf(param0,0x40,"/proc/%ld/object/a.out",param3);
        break;
      default:
        param0 = (char *)*param_1;
        if (param0 != (char *)0x0) break;
        goto switchD_000a86a8_caseD_1;
      }
      iVar1 = FUN_000a87d8(param0,param_2,param_3,&local_6c);
      if (-1 < iVar1) {
        iVar3 = FUN_000aafc8(param_1,param0,iVar1,param_2,param_3,&local_70);
        if (iVar3 != 0) {
          if (param_1[1] == 0) {
            param_1[3] = local_70;
            return 1;
          }
          DataMemoryBarrier(0x1b);
          param_1[3] = local_70;
          return 1;
        }
        goto LAB_000a86cc;
      }
      if (local_6c == 0) goto LAB_000a86cc;
switchD_000a86a8_caseD_1:
      iVar3 = iVar3 + 1;
    } while (iVar3 != 5);
    if (*param_1 == 0) {
      (*param_2)(param_3,"libbacktrace could not find executable to open",0);
    }
    else {
      (*param_2)(param_3,*param_1,2);
    }
LAB_000a86cc:
    if (param_1[1] == 0) {
      param_1[7] = 1;
      uVar2 = 0;
    }
    else {
      DataMemoryBarrier(0x1b);
      uVar2 = 0;
      param_1[7] = 1;
    }
  }
  return uVar2;
}
