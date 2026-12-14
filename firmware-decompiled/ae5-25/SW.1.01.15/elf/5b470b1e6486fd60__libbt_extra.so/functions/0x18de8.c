// 功能：实现 destroy：清理、释放相关资源或注销对象；调用 ImplAudioRecorderAncient::destroy，操作全局量 LAB_00014958，返回处理结果。
// 名称：destroy
// 地址：0x18de8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::destroy() */

void __thiscall ImplAudioRecorderAncient::destroy(ImplAudioRecorderAncient *this)

{
  (*(code *)&LAB_00014958)(*(undefined4 *)(this + 4));
  return;
}
