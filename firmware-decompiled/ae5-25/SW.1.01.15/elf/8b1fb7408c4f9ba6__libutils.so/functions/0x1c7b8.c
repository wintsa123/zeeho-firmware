// 功能：实现 getPathLeaf：查询、读取或获取所需数据；调用 android::String8::getPathLeaf、strrchr、String8，根据条件分支处理，返回处理结果。
// 名称：getPathLeaf
// 地址：0x1c7b8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::getPathLeaf() const */

void android::String8::getPathLeaf(void)

{
  String8 *in_r0;
  char *pcVar1;
  String8 *in_r1;

  pcVar1 = strrchr(*(char **)in_r1,0x2f);
  if (pcVar1 == (char *)0x0) {
    String8(in_r0,in_r1);
  }
  else {
    String8(in_r0,pcVar1 + 1);
  }
  return;
}
