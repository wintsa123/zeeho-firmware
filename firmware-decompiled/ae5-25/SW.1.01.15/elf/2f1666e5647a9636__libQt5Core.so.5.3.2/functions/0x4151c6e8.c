// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 QCollatorSortKey::compare，操作全局量 LAB_414cf090，读写参数对象字段，返回处理结果。
// 名称：compare
// 地址：0x4151c6e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollatorSortKey::compare(QCollatorSortKey const&) const */

void __thiscall QCollatorSortKey::compare(QCollatorSortKey *this,QCollatorSortKey *param_1)

{
  (*(code *)&LAB_414cf090)
            (*(int *)(*(int *)(*(int *)this + 4) + 0xc) + *(int *)(*(int *)this + 4),
             *(int *)(*(int *)(*(int *)param_1 + 4) + 0xc) + *(int *)(*(int *)param_1 + 4));
  return;
}
