// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、strlen、snprintf、open、pread，使用字符串 "%s/%s.%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001382c
// 地址：0x1382c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_0001382c(char *param_1,int *param_2)

{
  bool bVar1;
  size_t sVar2;
  ssize_t sVar3;
  int *__ptr;
  int iVar4;
  uint auStack_40 [2];
  char acStack_38 [4];
  undefined1 auStack_34 [16];

  __ptr = (int *)*param_2;
  do {
    if (__ptr == (int *)0x0) {
      __ptr = calloc(1,0x60);
      if (__ptr == (int *)0x0) {
        return 7;
      }
      iVar4 = __ptr[0x17];
      bVar1 = true;
joined_r0x0001385a:
      if (iVar4 == 0) {
        sVar2 = strlen(param_1);
        iVar4 = -(sVar2 + 0x26 & 0xfffffff8);
        *(undefined4 *)((int)auStack_40 + iVar4 + 4) = 2;
        *(char **)((int)auStack_40 + iVar4) = param_1;
        snprintf(acStack_38 + iVar4,sVar2 + 0x1f,"%s/%s.%u","/var/yp/binding",
                 *(char **)((int)auStack_40 + iVar4),*(uint *)((int)auStack_40 + iVar4 + 4));
        iVar4 = open(acStack_38 + iVar4,0);
        if (-1 < iVar4) {
          sVar3 = pread(iVar4,auStack_34,0xc,2);
          if (sVar3 == 0xc) {
            FUN_000132e4(param_1,__ptr,auStack_34);
          }
          close(iVar4);
        }
        if (__ptr[0x17] == 0) {
          iVar4 = FUN_00013728(param_1,__ptr);
          if (iVar4 != 0) {
            if (bVar1) {
              free(__ptr);
              return iVar4;
            }
            return iVar4;
          }
          if (__ptr[0x17] == 0) {
            if (bVar1) {
              free(__ptr);
              return 0xb;
            }
            return 0xb;
          }
        }
      }
      if (bVar1) {
        *__ptr = *param_2;
        *param_2 = (int)__ptr;
      }
      return 0;
    }
    iVar4 = strcmp(param_1,(char *)(__ptr + 1));
    if (iVar4 == 0) {
      iVar4 = __ptr[0x17];
      bVar1 = false;
      goto joined_r0x0001385a;
    }
    __ptr = (int *)*__ptr;
  } while( true );
}
