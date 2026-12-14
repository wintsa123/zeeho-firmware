// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00013d48、FUN_00012696、FUN_000126d0、FUN_00012c5e，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_00013bb0
// 地址：0x13bb0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00013bb0(int param_1)

{
  char cVar1;
  int iVar2;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_thread.cpp","threadLoop",0xf);
  }
  do {
    cVar1 = FUN_00013d48(param_1);
    if (cVar1 == '\x01') {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m Break while loop, DONE\n","mm_thread.cpp",
               "threadLoop",0x30);
      }
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 0x18);
    if (iVar2 == 3) {
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_PRINT\n","mm_thread.cpp","threadLoop",0x22);
      }
      FUN_00012696(*(undefined4 *)(param_1 + 0x68));
      if (*(char *)(*(int *)(param_1 + 0x70) + 0x14) != '\0') {
        FUN_000126d0(*(undefined4 *)(param_1 + 0x68));
      }
      FUN_00012c5e(*(undefined4 *)(param_1 + 100));
    }
    else if (iVar2 < 4) {
      if (iVar2 == 1) {
        if (DAT_0002812c != '\0') {
          printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_GHOST\n","mm_thread.cpp","threadLoop",0x17);
        }
      }
      else {
        if (iVar2 != 2) goto LAB_00013cea;
        if (DAT_0002812c != '\0') {
          printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m MODE_STORE\n","mm_thread.cpp","threadLoop",0x1a);
        }
        FUN_00012696(*(undefined4 *)(param_1 + 0x68));
        if (*(char *)(*(int *)(param_1 + 0x70) + 0x14) != '\0') {
          FUN_000126d0(*(undefined4 *)(param_1 + 0x68));
        }
        FUN_00012b7c(*(undefined4 *)(param_1 + 100));
      }
    }
    else {
LAB_00013cea:
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Unknown mode: 0x%x\n","mm_thread.cpp",0x29,
             *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x18));
    }
    FUN_00013e00(param_1);
  } while( true );
}
