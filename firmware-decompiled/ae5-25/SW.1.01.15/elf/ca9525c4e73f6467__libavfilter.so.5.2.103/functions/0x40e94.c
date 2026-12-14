// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_000409f4、FUN_00040d54，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040e94
// 地址：0x40e94
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00040e94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x20) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","fs->on_event","libavfilter/framesync.c",0x114);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == 0) {
    FUN_000409f4();
    if (*(char *)(param_1 + 0x31) == '\0') {
      iVar2 = 0;
      if (*(char *)(param_1 + 0x30) != '\0') {
        iVar2 = (**(code **)(param_1 + 0x20))(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_00040d54(param_1);
        return 1;
      }
    }
    else {
      iVar2 = -0x20464f45;
    }
  }
  else {
    iVar2 = 0;
    while (FUN_000409f4(param_1), *(char *)(param_1 + 0x31) == '\0') {
      if (*(char *)(param_1 + 0x30) == '\0') {
        return iVar2;
      }
      iVar1 = (**(code **)(param_1 + 0x20))(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
      FUN_00040d54(param_1);
    }
    if (iVar2 == 0) {
      iVar2 = -0x20464f45;
    }
  }
  return iVar2;
}
