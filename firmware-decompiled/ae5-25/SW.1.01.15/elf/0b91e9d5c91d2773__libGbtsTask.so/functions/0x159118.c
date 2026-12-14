// 功能：实现 md5_append：设置、写入或发送数据；调用 memcpy、FUN_001588b4、__stack_chk_fail，操作全局量 LAB_001591c2、LAB_00159184，根据条件分支处理，包含循环遍历。
// 名称：md5_append
// 地址：0x159118
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void md5_append(uint *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint *__dest;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;

  iVar1 = __stack_chk_guard;
  __dest = (uint *)((*param_1 & 0x1ff) >> 3);
  if (0 < (int)param_3) {
    uVar3 = *param_1 + param_3 * 8;
    *param_1 = uVar3;
    uVar2 = param_1[1] + ((int)param_3 >> 0x1d);
    param_1[1] = uVar2;
    if (uVar3 < param_3 * 8) {
      param_1[1] = uVar2 + 1;
    }
    if (__dest == (uint *)0x0) {
      if (0x3f < (int)param_3) goto LAB_001591c2;
LAB_00159184:
      __dest = param_1 + 6;
      if (iVar1 == __stack_chk_guard) {
        memcpy(__dest,param_2,param_3);
        return;
      }
      goto LAB_001591ec;
    }
    iVar4 = (int)__dest + param_3;
    if (iVar4 < 0x41) {
      __dest = memcpy((void *)((int)(__dest + 6) + (int)param_1),param_2,param_3);
      if (iVar4 == 0x40) {
        if (iVar1 == __stack_chk_guard) {
          FUN_001588b4(param_1,param_1 + 6);
          return;
        }
        goto LAB_001591ec;
      }
    }
    else {
      __n = 0x40 - (int)__dest;
      memcpy((void *)((int)(__dest + 6) + (int)param_1),param_2,__n);
      __dest = (uint *)FUN_001588b4(param_1,param_1 + 6);
      param_2 = (void *)((int)param_2 + __n);
      for (param_3 = param_3 - __n; 0x3f < (int)param_3; param_3 = param_3 - 0x40) {
LAB_001591c2:
        __dest = (uint *)FUN_001588b4(param_1,param_2);
        param_2 = (void *)((int)param_2 + 0x40);
      }
      if (param_3 != 0) goto LAB_00159184;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001591ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__dest);
}
