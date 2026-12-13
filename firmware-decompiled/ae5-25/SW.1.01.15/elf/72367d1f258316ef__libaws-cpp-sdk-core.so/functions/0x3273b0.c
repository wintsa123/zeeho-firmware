// 功能：功能未能确认；可见对 curl_easy_setopt、ConvertHttpVersion 的调用。
// 名称：SetDefaultOptionsOnHandle
// 地址：0x3273b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHandleContainer::SetDefaultOptionsOnHandle(void*) */

void __thiscall
Aws::Http::CurlHandleContainer::SetDefaultOptionsOnHandle(CurlHandleContainer *this,void *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  curl_easy_setopt(param_1,99,1);
  curl_easy_setopt(param_1,0x9b,*(undefined4 *)(this + 100));
  curl_easy_setopt(param_1,0x9c,*(undefined4 *)(this + 0x68));
  curl_easy_setopt(param_1,0x13,*(undefined4 *)(this + 0x78));
  if (*(uint *)(this + 0x74) < 1000) {
    uVar2 = (uint)(*(int *)(this + 0x74) != 0);
  }
  else {
    uVar2 = *(uint *)(this + 0x74) / 1000;
  }
  curl_easy_setopt(param_1,0x14,uVar2);
  curl_easy_setopt(param_1,0xd5,this[0x6c] != (CurlHandleContainer)0x0);
  curl_easy_setopt(param_1,0xd7,*(uint *)(this + 0x70) / 1000);
  curl_easy_setopt(param_1,0xd6,*(uint *)(this + 0x70) / 1000);
  uVar1 = ConvertHttpVersion(*(undefined4 *)(this + 0x98));
  curl_easy_setopt(param_1,0x54,uVar1);
  curl_easy_setopt(param_1,0x47,*(undefined4 *)(this + 0x60));
  return;
}
