// 功能：实现 logBufFlush：复制、移动或整理数据；调用 splog::LogService::logBufFlush、sem_wait、logBufFlushExit、saveLogSection、__android_log_print，使用字符串 "error: failed to save log,please check it "，并访问全局量 LAB_00019d28，根据条件分支处理。
// 名称：logBufFlush
// 地址：0x19d00
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logBufFlush(void*) */

undefined4 splog::LogService::logBufFlush(void *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

code_r0x00019d06:
  if ((*(char *)((int)param_1 + 0x9c) == '\0') ||
     (sem_wait((sem_t *)(*(int *)((int)param_1 + 0x10) + 0x30)),
     *(char *)((int)param_1 + 0x9c) == '\0')) {
    logBufFlushExit(param_1);
    return 0;
  }
  uVar3 = *(uint *)(*(int *)((int)param_1 + 0x10) + 0x14);
  uVar2 = *(int *)(*(int *)((int)param_1 + 0x10) + 4) - uVar3;
  if (uVar2 != 0) goto LAB_00019d28;
  goto LAB_00019d24;
LAB_00019d28:
  if (((uVar3 < 0x18000) || (*(char *)((int)param_1 + 0x14) != '\0')) ||
     (*(char *)((int)param_1 + 0x15) != '\0')) {
    iVar1 = saveLogSection(param_1,uVar2);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"error: failed to save log,please check it\n");
      return 0;
    }
    if (*(char *)((int)param_1 + 0x14) != '\0') {
LAB_00019d24:
      *(undefined1 *)((int)param_1 + 0x14) = 0;
    }
  }
  goto code_r0x00019d06;
}
