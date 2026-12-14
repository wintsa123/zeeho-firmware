// 功能：Document::WithObject(char const*, Document&&)：保证根对象，若传入文档已有根则直接复制其节点（移动路径），否则创建空对象，再写入键。
// 名称：WithObject
// 地址：0x346b52
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithObject(char const*, Aws::Utils::Document&&) */

Document * __thiscall
Aws::Utils::Document::WithObject(Document *this,char *param_1,Document *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)this == 0) {
    uVar1 = cJSON_AS4CPP_CreateObject();
    *(undefined4 *)this = uVar1;
  }
  uVar1 = *(undefined4 *)this;
  if (*(int *)param_2 == 0) {
    uVar2 = cJSON_AS4CPP_CreateObject();
  }
  else {
    uVar2 = *(undefined4 *)param_2;
  }
  FUN_0034651a(uVar1,param_1,uVar2);
  *(undefined4 *)param_2 = 0;
  return this;
}
