// 功能：实现 GetElementList：查询、读取或获取所需数据；调用 GetBits、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GetElementList
// 地址：0x11436c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetElementList(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  if (0 < iVar4) {
    param_1 = param_1 + 0x10;
    iVar3 = 0;
    do {
      if (param_2 == 0) {
        param_1[-0xf] = 0;
      }
      else {
        iVar2 = GetBits(1);
        param_1[-0xf] = iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = GetBits(4);
      param_1 = param_1 + 1;
      *param_1 = iVar2;
    } while (iVar3 != iVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
