// 功能：预编译并逐行执行语句，把非空的首列文本递归交给同一例程，处理出错时更新错误文本，最后释放语句。
// 名称：FUN_00072284
// 地址：0x72284
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

int FUN_00072284(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  iVar1 = sqlite3_prepare_v2(param_1,param_3,0xffffffff,local_1c,0);
  if (iVar1 == 0) {
    do {
      iVar2 = sqlite3_step(local_1c[0]);
      if (iVar2 != 100) {
        if ((iVar2 == 0x65) || (iVar2 == 0)) goto LAB_000722be;
        goto LAB_000722de;
      }
      // 首列非空时作为下一层输入。
      iVar2 = sqlite3_column_text(local_1c[0],0);
    } while ((iVar2 == 0) || (iVar2 = FUN_00072284(param_1,param_2,iVar2), iVar2 == 0));
    if (iVar2 != 0x65) {
LAB_000722de:
      uVar3 = sqlite3_errmsg(param_1);
      FUN_0001cfe0(param_1,*param_2);
      uVar3 = FUN_0001d7d8(param_1,uVar3);
      *param_2 = uVar3;
      iVar1 = iVar2;
    }
LAB_000722be:
    sqlite3_finalize(local_1c[0]);
  }
  return iVar1;
}
