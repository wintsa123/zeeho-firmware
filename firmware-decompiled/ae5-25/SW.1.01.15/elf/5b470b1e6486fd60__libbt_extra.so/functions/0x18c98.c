// 功能：实现 clear：清理、释放相关资源或注销对象；调用 ImplAudioRecorderAncient::clear，返回处理结果。
// 名称：clear
// 地址：0x18c98
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::clear() */

void __thiscall ImplAudioRecorderAncient::clear(ImplAudioRecorderAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(this + 4))();
  return;
}
