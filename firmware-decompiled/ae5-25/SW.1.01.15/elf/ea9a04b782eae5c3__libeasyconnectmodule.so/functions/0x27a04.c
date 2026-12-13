// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x27a04
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo>
   >::vector(std::vector<ECSDKFrameWork::ECPageInfo, std::allocator<ECSDKFrameWork::ECPageInfo> >
   const&) */

vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> * __thiscall
std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::vector
          (vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *this,
          vector *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  string *psVar5;
  string *this_00;
  string *psVar6;

  uVar3 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = ((int)uVar3 >> 2) * -0x3b13b13b;
  pvVar1 = (void *)0x0;
  if (uVar2 != 0) {
    if (0x2762762 < uVar2) {
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar3);
  }
  *(uint *)(this + 8) = uVar3 + (int)pvVar1;
  iVar4 = *(int *)param_1;
  this_00 = (string *)((int)pvVar1 + 4);
  psVar6 = *(string **)(param_1 + 4);
  *(void **)this = pvVar1;
  *(void **)(this + 4) = pvVar1;
  for (psVar5 = (string *)(iVar4 + 0x1c); psVar6 != psVar5 + -0x1c; psVar5 = psVar5 + 0x34) {
    *(undefined4 *)(this_00 + -4) = *(undefined4 *)(psVar5 + -0x1c);
    std::__cxx11::string::string(this_00,psVar5 + -0x18);
    std::__cxx11::string::string(this_00 + 0x18,psVar5);
    this_00 = this_00 + 0x34;
  }
  *(string **)(this + 4) = this_00 + -4;
  return this;
}
