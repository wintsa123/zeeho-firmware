// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、istream::sentry::sentry、ios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41ced600
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char&) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  sentry local_14 [8];

  istream::sentry::sentry(local_14,param_1,false);
  if (local_14[0] != (sentry)0x0) {
    piVar2 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x78);
    pcVar4 = (char *)piVar2[2];
    if (pcVar4 < (char *)piVar2[3]) {
      cVar1 = *pcVar4;
      piVar2[2] = (int)(pcVar4 + 1);
      *param_2 = cVar1;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x28))();
      if (iVar3 == -1) {
        ios::clear((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                   *(uint *)((ios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 6);
        return param_1;
      }
      *param_2 = (char)iVar3;
    }
  }
  return param_1;
}
