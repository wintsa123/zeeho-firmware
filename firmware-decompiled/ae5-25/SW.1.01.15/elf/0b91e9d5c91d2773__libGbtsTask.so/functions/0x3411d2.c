// 功能：内嵌驱动 0x1fcb4 MD5Final，补齐 MD5 最后一块，附加八字节原始长度并编码四字状态得到 16 字节结果。
// 名称：FUN_003411d2
// 地址：0x3411d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2fcb4。
void FUN_003411d2(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_20 [8];

  uVar1 = (*param_1 & 0x1ff) >> 3;
  if (uVar1 < 0x38) {
    iVar2 = 0x38 - uVar1;
  }
  else {
    iVar2 = 0x78 - uVar1;
  }
  MD5Encode(auStack_20,param_1);
  MD5Update(param_1,PADDING,iVar2);
  MD5Update(param_1,auStack_20,8);
  MD5Encode(param_2,param_1 + 2,0x10);
  return;
}
