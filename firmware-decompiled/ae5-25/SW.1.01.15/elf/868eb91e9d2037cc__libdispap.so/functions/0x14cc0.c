// 功能：实现 DispSrv_PQ_Tool_READ：查询、读取或获取所需数据；调用 dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_PQ_Tool_READ
// 地址：0x14cc0
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ(dispctrl::PqHeader*, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_PQ_Tool_READ
          (SPDispControlImpl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Tool_READ",0x3b6,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014cd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0x134))();
  return uVar1;
}
