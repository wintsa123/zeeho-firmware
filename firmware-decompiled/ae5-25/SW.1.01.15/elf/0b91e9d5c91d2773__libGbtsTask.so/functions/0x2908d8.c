// 功能：实现 CsrBtUuidCompare：检查条件或比较数据并返回判断结果；调用 CsrBtUuidExpand、memcmp、__stack_chk_fail，操作全局量 LAB_00290922，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUuidCompare
// 地址：0x2908d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUuidCompare(byte *param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  size_t __n;
  byte *pbVar3;
  byte local_44 [20];
  byte abStack_30 [20];
  int local_1c;

  __n = (size_t)*param_1;
  local_1c = __stack_chk_guard;
  pbVar3 = param_1;
  if (__n != *param_2) {
    pbVar3 = local_44;
    iVar2 = CsrBtUuidExpand(param_1,pbVar3);
    if ((iVar2 == 0) || (iVar2 = CsrBtUuidExpand(param_2,pbVar3), iVar2 == 0)) {
      bVar1 = false;
      goto LAB_00290922;
    }
    __n = (size_t)local_44[0];
    param_2 = abStack_30;
  }
  iVar2 = memcmp(pbVar3 + 1,param_2 + 1,__n);
  bVar1 = iVar2 == 0;
LAB_00290922:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}
