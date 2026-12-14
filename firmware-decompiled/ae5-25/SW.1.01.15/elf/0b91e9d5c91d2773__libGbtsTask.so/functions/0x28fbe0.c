// 功能：实现 CsrBtSdcGetTextStringDirect：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、memcpy、CsrUtf8StrTruncate、__stack_chk_fail，操作全局量 LAB_0028fc2e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdcGetTextStringDirect
// 地址：0x28fbe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetTextStringDirect
               (undefined1 *param_1,uint param_2,uint param_3,int param_4,undefined2 param_5,
               uint *param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  char local_2d;
  int local_2c;

  local_2c = __stack_chk_guard;
  *param_1 = 0;
  iVar1 = CsrBtSdcGetAttribute(param_3,param_4,param_5,&local_2d,param_6,param_7);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_2d == ' ') {
      if (*param_6 <= param_2) {
        param_2 = *param_6;
      }
      if (*param_7 + -1 + param_2 < param_3) {
        memcpy(param_1,(void *)(*param_7 + param_4),param_2);
        CsrUtf8StrTruncate(param_1,param_2);
        uVar2 = 1;
        goto LAB_0028fc2e;
      }
    }
    uVar2 = 0;
  }
LAB_0028fc2e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
