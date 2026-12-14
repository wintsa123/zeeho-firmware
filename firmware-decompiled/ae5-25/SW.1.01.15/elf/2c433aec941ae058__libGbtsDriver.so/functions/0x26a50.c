// 功能：实现 ClockOperation：处理相关业务逻辑；调用 gettimeofday、ioctl，根据条件分支处理，返回处理结果。
// 名称：ClockOperation
// 地址：0x26a50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int ClockOperation(int param_1,int param_2)

{
  int iVar1;
  timeval tStack_18;

  if (param_2 == 0x544e) {
    gettimeofday(&tStack_18,(__timezone_ptr_t)0x0);
    vote_counter = vote_counter + -1;
    if (vote_counter < 0) {
      iVar1 = 0;
      vote_counter = 0;
    }
    else if (vote_counter == 0) {
      iVar1 = ioctl(param_1,0x544e);
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_2 == 0x544f) {
    iVar1 = ioctl(param_1,0x544f);
  }
  else if (param_2 == 0x544d) {
    gettimeofday(&tStack_18,(__timezone_ptr_t)0x0);
    vote_counter = vote_counter + 1;
    if (vote_counter == 1) {
      iVar1 = ioctl(param_1,0x544d);
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
