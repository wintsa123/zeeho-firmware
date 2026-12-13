// 功能：构造 BlueToothSemWaitAndPost 对象。
// 名称：BlueToothSemWaitAndPost
// 地址：0x3ad08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost(sem_t*, char const*, char const*, unsigned
   int) */

BlueToothSemWaitAndPost * __thiscall
spbt::BlueToothSemWaitAndPost::BlueToothSemWaitAndPost
          (BlueToothSemWaitAndPost *this,sem_t *param_1,char *param_2,char *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  timespec local_20;

  if (param_1 == (sem_t *)0x0) {
    uVar2 = 0x4c5;
  }
  else if (param_2 == (char *)0x0) {
    uVar2 = 0x4c6;
  }
  else if (param_3 == (char *)0x0) {
    uVar2 = 0x4c7;
  }
  else {
    *(char **)this = param_1->__size;
    clock_gettime(0,&local_20);
    iVar1 = local_20.tv_sec + 10;
    if (999999999 < local_20.tv_nsec) {
      local_20.tv_nsec = local_20.tv_nsec + -1000000000;
      iVar1 = local_20.tv_sec + 0xb;
    }
    local_20.tv_sec = iVar1;
    iVar1 = sem_timedwait(*(sem_t **)this,&local_20);
    if (iVar1 == 0) {
      return this;
    }
    __android_log_print(6,"BlueToothImpl","[%s %s:%d] Sem(%p) wait is too long.So abort!!!\n",
                        param_2,param_3,param_4,*(undefined4 *)this);
    uVar2 = 0x4d9;
  }
  __android_log_print(6,"BlueToothImpl","[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n"
                      ,"IBlueTooth.h","BlueToothSemWaitAndPost",uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}
