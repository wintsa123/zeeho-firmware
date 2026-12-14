// 功能：实现 uevent_open_socket：初始化、分配或创建对象并建立所需关联；调用 getpid、socket、setsockopt、bind、close，根据条件分支处理，返回处理结果。
// 名称：uevent_open_socket
// 地址：0x42184cfe
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int uevent_open_socket(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  sa_family_t local_24;
  char acStack_22 [2];
  __pid_t _Stack_20;
  char local_1c [4];

  acStack_22[0] = '\0';
  acStack_22[1] = '\0';
  _Stack_20._0_1_ = '\0';
  _Stack_20._1_1_ = '\0';
  _Stack_20._2_1_ = '\0';
  _Stack_20._3_1_ = '\0';
  local_1c[0] = '\0';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_24 = 0x10;
  local_2c = param_1;
  uStack_28 = param_2;
  _Stack_20 = getpid();
  local_1c[0] = -1;
  local_1c[1] = -1;
  local_1c[2] = -1;
  local_1c[3] = -1;
  __fd = socket(0x10,2,0xf);
  if (-1 < __fd) {
    setsockopt(__fd,1,0x21,&local_2c,4);
    setsockopt(__fd,1,0x10,&uStack_28,4);
    iVar1 = bind(__fd,(sockaddr *)&local_24,0xc);
    if (-1 < iVar1) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}
