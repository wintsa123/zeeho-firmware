// 功能：实现 Network_setLocalAddrIpv4：设置、写入或发送数据；调用 FUN_000108b4、__android_log_print、socket、__errno_location、strerror，使用字符串 "local_address"，并访问全局量 LAB_00010a5e，根据条件分支处理。
// 名称：Network_setLocalAddrIpv4
// 地址：0x10a24
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

undefined4 Network_setLocalAddrIpv4(char *param_1,char *param_2)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [24];
  char acStack_38 [16];
  undefined4 local_28;
  in_addr_t iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  FUN_000108b4(auStack_50,"local_address","local_address","Network_setLocalAddrIpv4",1);
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    __android_log_print(6,"local_address","Invalid parameter\n");
  }
  else {
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,"local_address","setLocalIpv4Addr socket fail, Error info:%s\n",pcVar2);
    }
    else {
      strcpy(acStack_38,param_1);
      iStack_24 = *(in_addr_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_28 = 0;
      iStack_24 = inet_addr(param_2);
      local_28 = CONCAT22(local_28._2_2_,2);
      iVar3 = ioctl(__fd,0x8916,acStack_38);
      if (-1 < iVar3) {
        close(__fd);
        uVar4 = 0;
        goto LAB_00010a5e;
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __android_log_print(6,"local_address","setLocalIpv4Addr ioctl fail, Error info:%s\n",pcVar2);
      close(__fd);
    }
  }
  uVar4 = 0xffffffff;
LAB_00010a5e:
  FUN_000109b0(auStack_50);
  return uVar4;
}
