// 功能：实现 GetAdtsVariableHeader：查询、读取或获取所需数据；调用 GetBits、__stack_chk_fail，操作全局量 DAT_0047b228，根据条件分支处理，读写参数对象字段。
// 名称：GetAdtsVariableHeader
// 地址：0x113dc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdtsVariableHeader(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;

  iVar3 = __stack_chk_guard;
  iVar1 = DAT_0047b228;
  uVar4 = GetBits(1);
  iVar2 = DAT_0047b228;
  *(undefined1 *)(iVar1 + 9) = uVar4;
  uVar4 = GetBits(1);
  iVar1 = DAT_0047b228;
  *(undefined1 *)(iVar2 + 10) = uVar4;
  uVar5 = GetBits(0xd);
  iVar2 = DAT_0047b228;
  *(undefined2 *)(iVar1 + 0xc) = uVar5;
  uVar5 = GetBits(0xb);
  *(undefined2 *)(iVar2 + 0xe) = uVar5;
  iVar1 = DAT_0047b228;
  uVar4 = GetBits(2);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(iVar1 + 0x10) = uVar4;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
