// 功能：实现 BT_GL_QueueCreate：初始化、分配或创建对象并建立所需关联；调用 logsystem_get_level、puts、malloc、memset、pthread_mutex_init，使用字符串 "[Bt_Stack][bt_gsl]BT_GL_QueueCreate"，根据条件分支处理，包含循环遍历。
// 名称：BT_GL_QueueCreate
// 地址：0x13354
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 BT_GL_QueueCreate(char *param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  char *__dest;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;

  uVar3 = logsystem_get_level();
  if (5 < uVar3) {
    puts("[Bt_Stack][bt_gsl]BT_GL_QueueCreate");
  }
  if ((((param_2 != 0) && (param_3 != 0)) && (param_1 != (char *)0x0)) &&
     (param_5 != (undefined4 *)0x0)) {
    iVar5 = param_3 + param_4;
    uVar3 = param_2 + 3U & 0xfffffffc;
    __dest = malloc(iVar5 * (uVar3 + 0xc) + 0x74);
    if (__dest != (char *)0x0) {
      memset(__dest,0,0x74);
      iVar1 = pthread_mutex_init((pthread_mutex_t *)(__dest + 0x34),(pthread_mutexattr_t *)0x0);
      if (-1 < iVar1) {
        iVar1 = sem_init((sem_t *)(__dest + 0x24),0,0);
        if (-1 < iVar1) {
          pcVar4 = __dest + 0x80;
          for (iVar1 = 0; iVar1 != iVar5; iVar1 = iVar1 + 1) {
            *(char **)(pcVar4 + -0xc) = pcVar4;
            if (iVar5 + -1 == iVar1) {
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = pcVar4 + uVar3;
            }
            *(char **)(pcVar4 + -4) = pcVar2;
            pcVar4 = pcVar4 + uVar3 + 0xc;
          }
          strncpy(__dest,param_1,0x20);
          *(char **)(__dest + 0x4c) = __dest + 0x74;
          __dest[0x50] = '\0';
          __dest[0x51] = '\0';
          __dest[0x52] = '\0';
          __dest[0x53] = '\0';
          __dest[0x54] = '\0';
          __dest[0x55] = '\0';
          __dest[0x56] = '\0';
          __dest[0x57] = '\0';
          __dest[0x58] = '\0';
          __dest[0x59] = '\0';
          __dest[0x5a] = '\0';
          __dest[0x5b] = '\0';
          __dest[0x5c] = '\0';
          __dest[0x5d] = '\0';
          __dest[0x5e] = '\0';
          __dest[0x5f] = '\0';
          *(uint *)(__dest + 0x60) = uVar3;
          *(int *)(__dest + 0x6c) = param_3;
          *(int *)(__dest + 0x70) = param_4;
          __dest[100] = '\0';
          __dest[0x65] = '\0';
          __dest[0x66] = '\0';
          __dest[0x67] = '\0';
          __dest[0x68] = '\0';
          __dest[0x69] = '\0';
          __dest[0x6a] = '\0';
          __dest[0x6b] = '\0';
          *param_5 = __dest;
          return 0;
        }
        pthread_mutex_destroy((pthread_mutex_t *)(__dest + 0x34));
      }
      free(__dest);
    }
  }
  return 1;
}
