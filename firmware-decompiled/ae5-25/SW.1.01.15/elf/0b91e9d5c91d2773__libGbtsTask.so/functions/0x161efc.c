// 功能：实现 ObexUtilServGetResponse：查询、读取或获取所需数据；调用 CsrPmemFree、FUN_00161c20、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServGetResponse
// 地址：0x161efc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServGetResponse
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined4 uVar1;
  undefined1 local_25;
  int local_24;

  local_25 = 0x12;
  local_24 = __stack_chk_guard;
  CsrPmemFree(0);
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_3;
    *param_3 = 0;
  }
  FUN_00161c20(param_1,param_2,0,1,&local_25,0,0,0,0,0,0,0,0,uVar1,param_4,param_5);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
