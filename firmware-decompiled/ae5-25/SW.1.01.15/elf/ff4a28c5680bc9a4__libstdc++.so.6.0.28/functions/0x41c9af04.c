// 功能：实现 _FUN：处理相关业务逻辑；调用 lambda、__tls_get_addr，操作全局量 PTR_41d68798，根据条件分支处理，返回处理结果。
// 名称：_FUN
// 地址：0x41c9af04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* _FUN() */

void std::
     call_once<void(std::thread::*)(),std::thread*>(std::once_flag&,void(std::thread::*&&)(),std::thread*&&)
     ::{lambda()#2}::_FUN(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;

  piVar1 = (int *)__tls_get_addr(&PTR_41d68798);
  piVar3 = *(int **)*piVar1;
  iVar4 = *(int *)((int *)*piVar1)[1];
  iVar2 = piVar3[1] >> 1;
  if (piVar3[1] << 0x1f < 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar4 + iVar2) + *piVar3);
  }
  else {
    UNRECOVERED_JUMPTABLE = (code *)*piVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x41c9af30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4 + iVar2);
  return;
}
