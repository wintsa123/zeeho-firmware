// 功能：实现 documentVersion：处理相关业务逻辑；调用 QXmlStreamReader::documentVersion，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：documentVersion
// 地址：0x415d2a88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::documentVersion() const */

void QXmlStreamReader::documentVersion(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *in_r1;
  if (*(int *)(iVar1 + 0x7c) == 2) {
    *in_r0 = *(undefined4 *)(iVar1 + 0x168);
    uVar2 = *(undefined4 *)(iVar1 + 0x170);
    in_r0[1] = *(undefined4 *)(iVar1 + 0x16c);
  }
  else {
    uVar2 = 0;
    *in_r0 = 0;
    in_r0[1] = 0;
  }
  in_r0[2] = uVar2;
  return;
}
