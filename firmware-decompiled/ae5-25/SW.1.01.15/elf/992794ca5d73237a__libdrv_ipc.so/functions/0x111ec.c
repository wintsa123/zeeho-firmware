// 功能：实现 IPC_TestInit：初始化、分配或创建对象并建立所需关联；调用 ipc_trace_cmd、IPC_RegFunc、fprintf、d、FUN_00010d0c，使用字符串 "ipc_test_init [%d, %d] "，并访问全局量 DAT_000228cc，根据条件分支处理。
// 名称：IPC_TestInit
// 地址：0x111ec
// 组件：libdrv_ipc.so
// 反编译器：Ghidra 12.2

undefined4 IPC_TestInit(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ssize_t param3;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uStack_1074;
  uint auStack_1070 [2];
  ushort uStack_1068;
  ushort uStack_1066;
  undefined1 auStack_105c [4];
  undefined1 *puStack_1058;
  undefined1 auStack_1020 [4096];
  undefined4 uStack_20;

  uStack_20 = param_4;
  ipc_trace_cmd("ipc_test_init [%d, %d]\n");
  for (; param_2 <= param_3; param_2 = param_2 + 1) {
    iVar2 = IPC_RegFunc(param_2,param_4);
    if (iVar2 != 0) {
      fprintf(stderr,"Reg cmd %d(0x%x) fail\n",param_2,param_2);
    }
  }
  uStack_1074 = param_1;
  ipc_trace_cmd("Start %s #%d ...\n","rpc_server",param_1,uStack_20);
  iVar2 = FUN_00010d0c();
  if (iVar2 < 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    param3 = write(iVar2,&uStack_1074,4);
    if (param3 < 1) {
      fprintf(stderr,"Start %s fail:%d\n","rpc_server",param3);
      uVar3 = 0xfffffff9;
    }
    else {
      memset(auStack_1070,0,0x50);
      memset(auStack_1020,0,0x1000);
      printf("Start %s #%d ...\n","rpc_server",uStack_1074);
      DAT_000228cc = 1 << (uStack_1074 & 0xff) | DAT_000228cc;
      do {
        auStack_1070[0] = uStack_1074;
        puStack_1058 = auStack_1020;
        rpc_read(auStack_1070);
        if (uStack_1068 < 0x3d) {
          puVar4 = auStack_105c;
        }
        else {
          puVar4 = puStack_1058;
        }
        if (*(code **)(&DAT_000220ac + (uStack_1066 & 0x1ff) * 4) == (code *)0x0) {
          fprintf(stderr,"IPC_FAIL_UNSUPPORT cmd:%d %d fun:%p\n",uStack_1066 & 0x1ff,0x1ff,
                  (void *)0x0);
          uStack_1066 = uStack_1066 & 0xf000 | 0xffb;
        }
        else {
          uVar1 = (**(code **)(&DAT_000220ac + (uStack_1066 & 0x1ff) * 4))(puVar4);
          uStack_1066 = uStack_1066 & 0xf000 | uVar1 & 0xfff;
        }
        ipc_trace_cmd("%s ret:%d(%x)\n","rpc_do_request",uStack_1066 & 0xfff);
        ipc_print_block(auStack_105c,0x10);
        uStack_1066 = uStack_1066 | 0x8000;
        rpc_write(auStack_1070);
      } while (DAT_000228c8 != '\x01');
      uVar3 = 0;
    }
  }
  return uVar3;
}
