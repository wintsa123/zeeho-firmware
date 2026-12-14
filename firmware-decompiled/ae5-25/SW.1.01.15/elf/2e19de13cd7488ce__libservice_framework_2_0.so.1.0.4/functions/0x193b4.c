// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0001631c、android::ProcessState::self、android::ProcessState::setProcessName、FUN_00017fbe、android::ProcessState::startThreadPool，使用字符串 "[ServiceFramework]"，根据条件分支处理。
// 名称：FUN_000193b4
// 地址：0x193b4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000193b4(void)

{
  int iVar1;
  timeval local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char local_1c;
  int local_18;
  int local_14;

  FUN_0001631c((String8 *)&local_28,"[ServiceFramework]","Announcer_Binder","startServices",0);
  android::ProcessState::self();
  android::ProcessState::setProcessName((char *)local_30.tv_sec);
  FUN_00017fbe(&local_30);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  FUN_00017fbe(&local_30);
  iVar1 = android::IPCThreadState::self();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ipc_thread_state!=NULL","coupler/binder/service/Announcer_Binder.cpp",0x42,
                  "void service_framework_binder::Announcer_Binder::startServices()");
  }
  android::IPCThreadState::joinThreadPool(SUB41(iVar1,0));
  if (local_1c == '\0') {
    __android_log_print(2,local_28,"[%s][%s] [-OUT-]\n",local_24,local_20);
  }
  else {
    local_30.tv_sec = 0;
    local_30.tv_usec = 0;
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    __android_log_print(2,local_28,"[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        local_24,local_20,local_30.tv_sec,local_30.tv_usec,
                        local_30.tv_sec - local_18,local_30.tv_usec - local_14);
  }
  android::String8::~String8((String8 *)&local_20);
  android::String8::~String8((String8 *)&local_24);
  android::String8::~String8((String8 *)&local_28);
  return;
}
