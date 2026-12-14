// 功能：实现 CsrBtGetUuidLen：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGetUuidLen
// 地址：0x28c400
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetUuidLen(byte *param_1,int param_2,undefined4 param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = *param_1;
    bVar4 = bVar1 & 0xef;
    if (bVar1 == 0x28 || bVar4 == 8) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
      if (bVar4 == 9) {
        uVar3 = 2;
      }
      else if (bVar4 == 10) {
        uVar3 = 4;
      }
      else if (bVar1 == 0x1c) {
        uVar3 = 0x10;
      }
      else {
        *param_4 = 0;
      }
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
