// 功能：实现 MID_DISP_Panel_Tool_WRITE：设置、写入或发送数据；调用 open64、__android_log_print、ioctl、memcpy、IPC_FunctionCall，使用字符串 "/dev/chunkmem"，并访问全局量 LAB_000139fe，根据条件分支处理。
// 名称：MID_DISP_Panel_Tool_WRITE
// 地址：0x13998
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

undefined4 MID_DISP_Panel_Tool_WRITE(undefined4 *param_1,void *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 local_3c;
  undefined4 *puStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 *puStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;

  __fd = open64("/dev/chunkmem",2,0);
  if (__fd < 0) {
    __android_log_print(6,"DispMiddleware","open /dev/chunkmem fail\n");
    return 1;
  }
  puStack_38 = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  local_34 = param_3;
  puStack_28 = puStack_38;
  puStack_1c = puStack_38;
  iVar1 = ioctl(__fd,0xc024430c,&local_3c);
  if (iVar1 < 0) {
    pcVar2 = "CHUNK_MEM_ALLOC_NOCACHE fail\n";
  }
  else {
    puVar3 = puStack_38;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 4);
    memcpy(puStack_38 + 4,param_2,param_1[2]);
    iVar1 = IPC_FunctionCall(0xc,&local_3c,4);
    if (iVar1 < 0) {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) goto LAB_000139fe;
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
    else {
      iVar1 = ioctl(__fd,0x40244303,&local_3c);
      if (-1 < iVar1) {
        close(__fd);
        return 0;
      }
      pcVar2 = "CHUNK_MEM_FREE fail\n";
    }
  }
  __android_log_print(6,"DispMiddleware",pcVar2);
LAB_000139fe:
  close(__fd);
  return 1;
}
