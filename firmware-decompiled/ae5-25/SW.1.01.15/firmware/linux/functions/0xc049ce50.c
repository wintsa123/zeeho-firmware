// 功能：通用符号链接读取：取 inode->i_link 指向的目标字符串，调用 readlink_copy 复制到用户缓冲；用于只用内存保存链接的内核内建文件系统。
// 名称：generic_readlink
// 地址：0xc049ce50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  code *pcStack_18;
  undefined4 uStack_14;

  iVar2 = *(int *)(param_1 + 0x28);
  pcStack_18 = (code *)0x0;
  uVar1 = *(uint *)(iVar2 + 0x110);
  uStack_14 = 0;
  if (((uVar1 != 0) ||
      (uVar1 = (**(code **)(*(int *)(iVar2 + 0x18) + 4))(param_1,iVar2,&pcStack_18),
      uVar1 < 0xfffff001)) &&
     (uVar1 = readlink_copy(param_2,param_3,uVar1), pcStack_18 != (code *)0x0)) {
    (*pcStack_18)(uStack_14);
  }
  return uVar1;
}
